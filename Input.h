#pragma once
#include "Board.h"
#include "Tetromino.h"
#include <SFML/Window/Keyboard.hpp>
#include <SFML/System/Clock.hpp>
using namespace sf;



enum class Accion
{
    MoverArriba, MoverAbajo, MoverDerecha, MoverIzquierda, Rotar, Ninguna
};

struct HoldTecla
{
    bool holdA = false;
    bool holdD = false;
    bool holdW = false;
    bool holdS = false;
};

class Input {
    Clock tiempoMov;
public:
    
    static Accion PresionarTecla(const sf::Keyboard::Key key) {
        switch (key)
        {
        case sf::Keyboard::Key::A: return Accion::MoverIzquierda;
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
    static Accion DejarPresionadaTecla(const sf::Keyboard::Key key) {
        switch (key)
        {
        case sf::Keyboard::Key::A: return Accion::MoverIzquierda;
            break;
        case Keyboard::Key::D: return Accion::MoverDerecha;
            break;
        case Keyboard::Key::S: return Accion::MoverAbajo;
            break;
        case Keyboard::Key::W: return Accion::MoverArriba;
            break;
        default: return Accion::Ninguna;
            break;

        }
    }

    void DelayTeclas(HoldTecla& tecla, Pieza& pieza, Board& tablero);
};