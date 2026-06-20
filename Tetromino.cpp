#include "Tetromino.h"
#include "Board.h"

Pieza::Pieza(TipoDePieza tipo)
{
    tipoPieza = tipo;
    switch (tipo) {
        case TipoDePieza::I:{
            bloques[0] = { 4,1 };
            bloques[1] = { 4,2 };
            bloques[2] = { 4,3 };
            bloques[3] = { 4,4 };

            break;
        }
        case TipoDePieza::O: {
            bloques[0] = { 4,1 };
            bloques[1] = { 4,2 };
            bloques[2] = { 5,1 };
            bloques[3] = { 5,2 };

            break;
        }
        case TipoDePieza::T: {
            bloques[0] = { 4,1 };
            bloques[1] = { 5,1 };
            bloques[2] = { 6,1 };
            bloques[3] = { 5,2 };

            break;
        }
        case TipoDePieza::L: {
            bloques[0] = { 4,1 };
            bloques[1] = { 4,2 };
            bloques[2] = { 4,3 };
            bloques[3] = { 5,3 };

            break;
        }
        case TipoDePieza::J: {
            bloques[0] = { 4,1 };
            bloques[1] = { 4,2 };
            bloques[2] = { 4,3 };
            bloques[3] = { 3,3 };

            break;
        }
        case TipoDePieza::S: {
            bloques[0] = { 5,1 };
            bloques[1] = { 6,1 };
            bloques[2] = { 4,2 };
            bloques[3] = { 5,2 };

            break;
        }
        case TipoDePieza::Z: {
            bloques[0] = { 4,1 };
            bloques[1] = { 5,1 };
            bloques[2] = { 4,2 };
            bloques[3] = { 3,2 };

            break;
        }
    }
}

const Bloque& Pieza::GetBloques(int indice) const
{
    return bloques[indice];
}

void Pieza::Mover(int dx, int dy)
{
    for (int i = 0; i < 4; i++)
    {
        Pieza::bloques[i].x += dx;
        Pieza::bloques[i].y += dy;
    }
}

void Pieza::Rotar(const Board& tablero)
{
    Bloque nuevos[4]{};

    Bloque pivote = bloques[1];

    for (int i = 0; i < 4; i++)
    {
        int relX = bloques[i].x - pivote.x;
        int relY = bloques[i].y - pivote.y;

        nuevos[i].x = pivote.x - relY;
        nuevos[i].y = pivote.y + relX;
    }

    for (int i = 0; i < 4; i++)
    {
        if (nuevos[i].x < 0 || nuevos[i].x >= Board::ANCHO)
            return;

        if (nuevos[i].y < 0 || nuevos[i].y >= Board::ALTO)
            return;

        if (tablero.GetCasilla(nuevos[i].x, nuevos[i].y) != 0)
            return;
    }

    for (int i = 0; i < 4; i++)
    {
        bloques[i] = nuevos[i];
    }

    rotacion = (rotacion + 1) % 4;
}

