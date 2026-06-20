#include "Input.h"
#include "Game.h"


HoldTecla Input::hold;
sf::Clock Input::tiempoMov;

Accion Input::PresionarTecla(const sf::Keyboard::Key key) {
    switch (key)
    {
    case sf::Keyboard::Key::A:  return Accion::MoverIzquierda;
        break;
    case Keyboard::Key::D: return Accion::MoverDerecha;
        break;
    case Keyboard::Key::S: return Accion::MoverAbajo;
        break;
    case Keyboard::Key::W: return Accion::MoverArriba;
        break;
    case Keyboard::Key::Space: return Accion::Rotar;
        break;
    default: return Accion::Ninguna;
        break;

    }
}

Accion Input::DejarPresionadaTecla(const sf::Keyboard::Key key) {
    switch (key)
    {

         
        /*case sf::Keyboard::Key::A: return Accion::MoverIzquierda;
            //break;
         //case Keyboard::Key::D:  return Accion::MoverDerecha;
            //break;*/
        case Keyboard::Key::S: hold.holdS = true; return Accion::MoverAbajo;
            break;
        case Keyboard::Key::W: hold.holdW = true; return Accion::MoverArriba;
            break;
        default: return Accion::Ninguna;
            break;

    }
}

void Input::SoltarTecla(sf::Keyboard::Key key)
{
    switch (key)
    {
    case sf::Keyboard::Key::A:
        hold.holdA = false;
        break;

    case sf::Keyboard::Key::D:
        hold.holdD = false;
        break;

    case sf::Keyboard::Key::W:
        hold.holdW = false;
        break;

    case sf::Keyboard::Key::S:
        hold.holdS = false;
        break;
    }
}

void Input::DelayTeclas(Pieza& pieza, Board& tablero) {
    bool movida = false;

    if (hold.holdA && tablero.PuedeMover(pieza, -1, 0)) {
        pieza.Mover(-1, 0);
        movida = true;
    }

    if (hold.holdD && tablero.PuedeMover(pieza, 1, 0)) {
        pieza.Mover(1, 0);
        movida = true;
    }

    if (hold.holdW && tablero.PuedeMover(pieza, 0, -1)) {
        pieza.Mover(0, -1);
        movida = true;
    }

    if (hold.holdS && tablero.PuedeMover(pieza, 0, 1)) {
        pieza.Mover(0, 1);
        movida = true;
    }

    if (movida) {
        tiempoMov.restart();
    }
}
