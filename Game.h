#pragma once
#include "Board.h"
#include "Tetromino.h"
#include "Input.h"
#include <SFML/System/Clock.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
using namespace sf;


//const float DELAY_MOVIMIENTO_INICIAL = 0.15f;
//const float DELAY_MOVIMIENTO_REPETIDO = 0.05f;
const float GRAVEDAD = 0.8f;

class Game {
    RenderWindow window;
    RectangleShape bloquecillo;
    Board tablero;
	Pieza pieza;
    //Clock movClock;
    Clock gravedad;

    //float nextMoveTime;

    /*
    bool holdA;
    bool holdD;
    bool holdW;
    bool holdS;
    */

public:
    Game(): 
        window(VideoMode({ 800, 600 }), "Tetris"),
        pieza(TipoDePieza::T)
        //nextMoveTime(0.f)
        /*
        holdA(false),
        holdD(false),
        holdW(false),
        holdS(false)*/
    {
        tablero.InciarTablero();
        bloquecillo.setSize(sf::Vector2f(28.f, 28.f));
        bloquecillo.setFillColor(sf::Color::White);
    }

	void IniciarJuego();
    void DibujarCelda(int x, int y, sf::Color color);
    void DibujarPieza();
    void DibujarTablero();
    void EjecutarAccion(Accion accion);
};