#pragma once
#include "Board.h"
#include "Tetromino.h"
#include "Input.h"
#include <SFML/System/Clock.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/Color.hpp>
#include <SFML/Audio.hpp>
#include <optional>
using namespace sf;

const Color COLORFONDO = { 15,15,30,255 };
const Color COLOR_PIEZA_FIJA = { 60,25,170,255 };
const float GRAVEDAD = 0.8f;
const float DELAY_MOVIMIENTO_INICIAL = 0.15f;
const float DELAY_MOVIMIENTO_REPETIDO = 0.05f;

class Game {
private:
    RenderWindow window;
    RectangleShape bloquecillo;
    Board tablero;
	Pieza pieza;
    Clock gravedad;
    float tiempoMov;
    SoundBuffer sonidoBuffer;
    SoundBuffer sonidoBuffer2;
    std::optional<sf::Sound> sonido;
    std::optional<sf::Sound> sonido2;
    
    Pieza GenerarPiezaAleatoria();

public:
    Game() :
        window(VideoMode({ 800, 600 }), "Tetris"),
        pieza(TipoDePieza::T),
        tiempoMov(0.f)
        
    {

        if (!sonidoBuffer.loadFromFile("mixkit-arcade-bonus-alert-767.wav") || !sonidoBuffer2.loadFromFile("mixkit-player-jumping-in-a-video-game-2043.wav"))
        {
            throw std::runtime_error("No se pudo cargar el sonido");
        }
        sonido.emplace(sonidoBuffer);
        sonido2.emplace(sonidoBuffer2);
        srand(static_cast<unsigned>(time(nullptr)));
        tablero.InciarTablero();
        bloquecillo.setSize(sf::Vector2f(28.f, 28.f));
        bloquecillo.setFillColor(sf::Color::White);
        pieza = GenerarPiezaAleatoria();
    }

	void IniciarJuego();
    void DibujarCelda(int x, int y, sf::Color color);
    void DibujarPieza();
    void DibujarTablero();
    void EjecutarAccion(Accion accion);
    void Caer();
    inline sf::Color ColorDePieza(TipoDePieza tipo) {
        switch (tipo) {
        case TipoDePieza::I: return sf::Color(0, 255, 255); 
        case TipoDePieza::O: return sf::Color(255, 255, 0);  
        case TipoDePieza::T: return sf::Color(160, 0, 255); 
        case TipoDePieza::L: return sf::Color(255, 165, 0);   
        case TipoDePieza::J: return sf::Color(0, 0, 255); 
        case TipoDePieza::S: return sf::Color(0, 255, 0);   
        case TipoDePieza::Z: return sf::Color(255, 0, 0);   
        default:             return sf::Color::White;
        }
    }
};