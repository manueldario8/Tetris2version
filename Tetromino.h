#pragma once
#include "Board.h"

class Board;

//Defino un tipo de pieza que podría ser mi Pieza
enum class TipoDePieza {
	I,O,T,L,J,S,Z
};

//Defino la estructura con la que armaré la pieza, o, en su defecto, dibujaré en el Board
struct Bloque {
	int x;
	int y;
};

//Creo la clase Pieza, en ella tengo el tipo de pieza, un array o vector con los Bloque que la componen y un valor para saber la rotación
class Pieza {
	TipoDePieza tipoPieza;
	//Pude haber usado vector o array<> pero quise usar un array nativo para mayor simplicidad y por temas de aprendizaje
	Bloque bloques[4] = {};
	//Inicializo la rotacion en 0 como 'posición inicial de todas las piezas'
	int rotacion = 0;

public:
	Pieza(TipoDePieza tipo);
	const Bloque& GetBloques(int indice) const;
	void Mover(int dx, int dy);
	void Rotar(const Board& tablero);
	TipoDePieza GetTipo() const { return tipoPieza; }
};
