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

void Board::SetCasilla()
{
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
