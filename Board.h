#pragma once
#include "Tetromino.h"

//Defino static const de las medidas del tablero para no tener confusiones luego, anteriormente pensé que sería lo mismo tenerlas fuera del class pero así sería accesibles, mejor dejarlas dentro del class
class Pieza;

class Board {

public:
	static const int ANCHO = 10;
	static const int ALTO = 20;

	//el tablero que es 10x20
	int tablero[ANCHO][ALTO];

	void InciarTablero();
	//Asigna un valor al tablero (x,y) 
	void SetCasilla(int x, int y, int valor);
	//Chequea el valor del tablero en x,y; probablemente le de uso al momento de chequear colisiones o ver si una línea se completó
	int GetCasilla(int x, int y) const;
	bool PuedeMover(const Pieza& pieza, int dx, int dy) const;

	void FijarPiezaAlTablero(Pieza& pieza);

	bool EliminarLineasCompletas();
};