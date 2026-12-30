// TES: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TES.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with TES.cpp.
#include "types/TESDataHandler.h"
#include "types/TESObjectCELL.h"
#include "types/TES.h"
#include "field_vcall_ref_extra_handle.h"
#include "global_names.h"  // global names
struct TESDataHandler;

namespace {
// Struct_1401a3a00_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a3a00_slot {
    void* cell;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401a3a00_slot) == 0x8, "Struct_1401a3a00_slot layout");
}
extern "C" unsigned DAT_142079eb0;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" void** GridCellArray_Get(void* grid, int x, int y);  // 140227120

// sub_1401a3a00  name: TES::GetGridCellCell  // src: FO4_PDB (TES::GetGridCellCell, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1401a3a00 -- cell grid lookup: map (x,y) to grid index relative to this->+0xb0/+0xb4 origin; if in range
// and the slot is non-null return it, otherwise fall back to sub_1401bb4e0(DAT_14219ded8, x, y, this->+0x148, 0).
TESObjectCELL* TES::GetGridCellCell(int x, int y) {
    SKD_FN(1401a3a00);
    // grid is centred on the current grid origin
    unsigned gridSize = uGridsToLoad_General;  // src: GUESS (medium)
    int ix = (int)(gridSize >> 1) - this->currentGridX + x;  // src: GUESS (medium)
    int iy = (int)(gridSize >> 1) - this->currentGridY + y;  // src: GUESS (medium)
    if (ix < (int)gridSize && iy < (int)gridSize && ix >= 0 && iy >= 0) {
        Struct_1401a3a00_slot* slot = (Struct_1401a3a00_slot*)GridCellArray_Get(this->gridCells, ix, iy);  // src: GUESS (medium)
        if (slot->cell) return (TESObjectCELL*)(slot->cell);
    }
    TESObjectCELL* fallback = 0;  // src: GUESS (low)
    if (this->worldSpace)
        fallback = g_pTESDataHandler->GetCellFromCellCoord((int)(short)x, (int)(short)y, this->worldSpace, 0);
    return fallback;
}
