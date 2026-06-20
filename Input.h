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
    
public:
    static Clock tiempoMov;
    static HoldTecla hold;
    static Accion PresionarTecla(const sf::Keyboard::Key key);
    static Accion DejarPresionadaTecla(const sf::Keyboard::Key key);
    static void SoltarTecla(sf::Keyboard::Key key);

    static void DelayTeclas(Pieza& pieza, Board& tablero);
};