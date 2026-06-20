#pragma once
#include <SFML/Window/Keyboard.hpp>
using namespace sf;

enum class Accion
{
    MoverArriba, MoverAbajo, MoverDerecha, MoverIzquierda, Rotar, Ninguna
};

class Input {
public:
    static Accion MoverTeclaUnaVez(const sf::Keyboard::Key key) {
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

};