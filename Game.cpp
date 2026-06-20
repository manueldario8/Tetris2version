#include "Game.h"
#include "Colores.h"
#include <SFML/Graphics.hpp>
#include "Input.h"

using namespace sf;

void Game::IniciarJuego()
{
    while (window.isOpen()) {

        while (const std::optional<Event> event = window.pollEvent()) {

            if (event->is<Event::Closed>()) {
                window.close();
            }
            if (const auto* kp = event->getIf<sf::Event::KeyPressed>())
            {
                Accion action = Input::MoverTeclaUnaVez(kp->code);
                EjecutarAccion(action);
            }


        /*
            if (const auto* kr = event->getIf<Event::KeyReleased>()) {
            }

                switch (kr->code) {
                case Keyboard::Key::A: holdA = false; break;
                case Keyboard::Key::D: holdD = false; break;
                case Keyboard::Key::W: holdW = false; break;
                case Keyboard::Key::S: holdS = false; break;
                default: break;
                }
            }
        }

        float elapsed = movClock.getElapsedTime().asSeconds();
        float elapsedGravedad = gravedad.getElapsedTime().asSeconds();

        if (elapsedGravedad >= GRAVEDAD) {

            if (tablero.PuedeMover(bloquesT, 0, 1)) {
                PiezaT.Mover(0, 1);
                bloquesT = PiezaT.GetBloques();
            }

            gravedad.restart();
        }

        if (elapsed >= nextMoveTime) {

            bool moved = false;

            if (holdA && tablero.PuedeMover(, -1, 0)) {
                PiezaT.Mover(-1, 0);
                moved = true;
            }

            if (holdD && tablero.PuedoMover(bloquesT, 1, 0)) {
                PiezaT.Mover(1, 0);
                moved = true;
            }

            if (holdW && tablero.PuedoMover(bloquesT, 0, -1)) {
                PiezaT.Mover(0, -1);
                moved = true;
            }

            if (holdS && tablero.PuedoMover(bloquesT, 0, 1)) {
                PiezaT.Mover(0, 1);
                moved = true;
            }

            if (moved) {
                bloquesT = PiezaT.GetBloques();
                movClock.restart();
                nextMoveTime = MOVE_REPEAT_DELAY;
            }*/

        }
        window.clear();
        DibujarTablero();
        DibujarPieza();
        window.display();
    }
	
}

void Game::DibujarCelda(int x, int y, sf::Color color)
{
    bloquecillo.setFillColor(color);
    bloquecillo.setPosition(Vector2f(x * 30.f, y * 30.f));
    window.draw(bloquecillo);
}

void Game::DibujarPieza()
{
    for (int i = 0; i < 4; i++)
    {
        Bloque b = pieza.GetBloques(i);
        DibujarCelda(b.x, b.y, sf::Color::Red);
    }
    
}

void Game::DibujarTablero()
{
    for (int x = 0; x < Board::ANCHO; x++)
    {
        for (int y = 0; y < Board::ALTO; y++)
        {
            if (tablero.GetCasilla(x, y) == 0)
            {
                DibujarCelda(x, y, COLORFONDO);
            }
        }
    }
}

void Game::EjecutarAccion(Accion accion)
{
    switch (accion) {
    case Accion::MoverDerecha:
        if (tablero.PuedeMover(pieza, 1, 0))
            pieza.Mover(1, 0);
        break;
    case Accion::MoverIzquierda:
        if (tablero.PuedeMover(pieza, -1, 0))
            pieza.Mover(-1, 0);
        break;
    case Accion::MoverArriba:
        if (tablero.PuedeMover(pieza, 0, -1))
            pieza.Mover(0, -1);
        break;
    case Accion::MoverAbajo:
        if (tablero.PuedeMover(pieza, 0, 1))
            pieza.Mover(0, 1);
        break;
    default:
        break;
    }
}
