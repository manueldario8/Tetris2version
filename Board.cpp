#include "Board.h"

void Board::InciarTablero()
{
	//Recorro toda la matriz e igualo cada cuadrícula a cero
	for (int i = 0; i < ANCHO; i++) {
		for (int j = 0; j < ALTO; j++) {
			tablero[i][j] = 0;
		}
	}
}

void Board::SetCasilla(int x, int y, int valor)
{
    tablero[x][y] = valor;

}

int Board::GetCasilla(int x, int y) const
{
	return tablero[x][y];
}

bool Board::PuedeMover(const Pieza& pieza, int dx, int dy) const
{
    for (int i = 0; i < 4; i++)
    {
        const Bloque& bloque = pieza.GetBloques(i);

        int nx = bloque.x + dx;
        int ny = bloque.y + dy;

        if (nx < 0 || nx >= ANCHO ||
            ny < 0 || ny >= ALTO)
        {
            return false;
        }

        if (GetCasilla(nx, ny) != 0)
        {
            return false;
        }
    }

    return true;
}

void Board::FijarPiezaAlTablero(Pieza& pieza)
{
    for (int i = 0; i < 4; i++)
    {
        Bloque celda = pieza.GetBloques(i);
        int x = celda.x;
        int y = celda.y;
        //int x = bloques.x;
        //int y = bloques.y;

        SetCasilla(x, y, 1);
    }
}

void Board::EliminarLineasCompletas() {
    for (int y = ALTO - 1; y >= 0; y--) {

        // Chequeo si la fila y está completa
        bool lineaCompleta = true;
        for (int x = 0; x < ANCHO; x++) {
            if (tablero[x][y] == 0) {
                lineaCompleta = false;
                break;
            }
        }

        if (lineaCompleta) {
            // Bajo todo lo que está arriba de y, una fila
            for (int fila = y; fila > 0; fila--) {
                for (int x = 0; x < ANCHO; x++) {
                    tablero[x][fila] = tablero[x][fila - 1];
                }
            }

            // La fila 0 queda vacía
            for (int x = 0; x < ANCHO; x++) {
                tablero[x][0] = 0;
            }

            // Vuelvo a chequear la misma fila y porque ahora tiene contenido nuevo
            y++;
        }
    }
}
