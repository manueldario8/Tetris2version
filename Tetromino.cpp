#include "Tetromino.h"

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

void Pieza::Rotar()
{
}
