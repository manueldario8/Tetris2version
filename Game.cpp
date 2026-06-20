#include "Game.h"
#include <SFML/Graphics.hpp>
#include "Input.h"
#include <cstdlib>   
#include <ctime>

using namespace sf;

void Game::IniciarJuego()
{
    while (window.isOpen()) {

        while (const std::optional<Event> event = window.pollEvent()) {

            if (event->is<Event::Closed>()) {
                window.close();
            }

            if (const auto* kp = event->getIf<sf::Event::KeyPressed>()) {
                //if (kp->code == sf::Keyboard::Key::A) Input::hold.holdA = true;
                //if (kp->code == sf::Keyboard::Key::D) Input::hold.holdD = true;
                
                Accion action = Input::PresionarTecla(kp->code);
                EjecutarAccion(action);
            }

            if (const auto* kr = event->getIf<sf::Event::KeyReleased>()) {
                Input::SoltarTecla(kr->code);
            }

        }
        window.clear();
        if (Input::tiempoMov.getElapsedTime().asSeconds() > DELAY_MOVIMIENTO_REPETIDO) {
            Input::DelayTeclas(pieza, tablero);
            Input::tiempoMov.restart();
        }
        Caer();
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

void Game::DibujarTablero() {
    for (int x = 0; x < Board::ANCHO; x++) {
        for (int y = 0; y < Board::ALTO; y++) {
            sf::Color color = (tablero.GetCasilla(x, y) != 0)
                ? COLOR_PIEZA_FIJA
                : COLORFONDO;
            DibujarCelda(x, y, color);
        }
    }
}

void Game::DibujarPieza() {
    sf::Color color = ColorDePieza(pieza.GetTipo());
    for (int i = 0; i < 4; i++) {
        Bloque b = pieza.GetBloques(i);
        DibujarCelda(b.x, b.y, color);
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
    case Accion::Rotar:
        pieza.Rotar(tablero);
        break;
    default:
        break;
    }
}

void Game::Caer() {
    if (gravedad.getElapsedTime().asSeconds() >= GRAVEDAD) {

        

        if (tablero.PuedeMover(pieza, 0, 1)) {
            pieza.Mover(0, 1);
        }
        else {
            tablero.FijarPiezaAlTablero(pieza);
            sonido2->play();
            tablero.EliminarLineasCompletas();
            bool lineaEliminada = tablero.EliminarLineasCompletas();
            if (lineaEliminada)
            {
                //sonido2->play();
            }
            pieza = GenerarPiezaAleatoria(); 
        }
        gravedad.restart();
    }
}

Pieza Game::GenerarPiezaAleatoria() {
    static bool inicializado = false;
    if (!inicializado) {
        srand(static_cast<unsigned>(time(nullptr)));
        inicializado = true;
    }

    int random = rand() % 7;
    TipoDePieza tipos[] = {
        TipoDePieza::I, TipoDePieza::O, TipoDePieza::T,
        TipoDePieza::L, TipoDePieza::J, TipoDePieza::S,
        TipoDePieza::Z
    };
    return Pieza(tipos[random]);
}

