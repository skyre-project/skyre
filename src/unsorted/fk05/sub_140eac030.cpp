// name: InitGridFromShortBounds  // src: GUESS (confidence: low) (Reads min/max int16 bounds and a2[6] divisor, sets origin, per-axis steps, flags, and constants)
// Sets up a grid over a box that is given in whole numbers. The size of a cell follows from the number of cells; all three
// axes are divided by the same one. Without cells nothing happens.
#include <math.h>

namespace {
struct GridBounds {
    short min[3];                       // 00
    short max[3];                       // 06
    short cellCount;                    // 0C  along every axis
    short unkE;                         // 0E
};
struct Grid {
    int unk0;                           // 00
    float cellSize[3];                  // 04
    float origin[3];                    // 10
    int unk1C;                          // 1C
    unsigned char unk20[0x30];
    float sixCells[3];                  // 50  6 * cell size
    float twiceCellSquared[3];          // 5C  2 * cell size^2
    float unk68;                        // 68
    unsigned char unk6C[0x24];
    short unk90;  // 90
};
static_assert(sizeof(Grid) == 0x94, "Grid layout");
}

extern "C" void sub_140eac030(Grid* grid, const GridBounds* bounds) {
    if (bounds->cellCount == 0 || bounds->unkE == 0)
        return;
    for (int axis = 0; axis < 3; ++axis) {
        const float cell = fabsf((float)(bounds->max[axis] - bounds->min[axis])) / (float)bounds->cellCount;
        grid->origin[axis] = (float)bounds->min[axis];
        grid->cellSize[axis] = cell;
        grid->sixCells[axis] = cell * 6.0f;
        grid->twiceCellSquared[axis] = cell * cell + cell * cell;
    }
    grid->unk0 = 1;
    grid->unk1C = 1;
    grid->unk68 = 1.0f;
    grid->unk90 = 250;
}
