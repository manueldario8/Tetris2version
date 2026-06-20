#pragma once
#include "Board.h"
#include "Tetromino.h"
#include "Input.h"
#include <SFML/System/Clock.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/Color.hpp>
using namespace sf;

const float GRAVEDAD = 0.8f;
const Color COLORFONDO = { 15,15,30,255 };

class Game {
    RenderWindow window;
    RectangleShape bloquecillo;
    Board tablero;
	Pieza pieza;
    Clock gravedad;

public:
    Game(): 
        window(VideoMode({ 800, 600 }), "Tetris"),
        pieza(TipoDePieza::T)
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