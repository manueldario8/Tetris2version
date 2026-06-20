#include "Input.h"
#include "Game.h"

void Input::DelayTeclas(HoldTecla& tecla,
    Pieza& pieza,
    Board& tablero)
{
    bool movida = false;

    if (tecla.holdA && tablero.PuedeMover(pieza, -1, 0)) {
        pieza.Mover(-1, 0);
        movida = true;
    }

    if (tecla.holdD && tablero.PuedeMover(pieza, 1, 0)) {
        pieza.Mover(1, 0);
        movida = true;
    }

    if (tecla.holdW && tablero.PuedeMover(pieza, 0, -1)) {
        pieza.Mover(0, -1);
        movida = true;
    }

    if (tecla.holdS && tablero.PuedeMover(pieza, 0, 1)) {
        pieza.Mover(0, 1);
        movida = true;
    }

    if (movida) {
        //pieza = pieza.GetBloques();
        tiempoMov.restart();
    }
}
