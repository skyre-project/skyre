// TES: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TES.h
// Part 17: methods whose helper headers / declarations cannot share a translation unit with TES.cpp.
#include "types/TES.h"
#include "types/TESObjectCELL.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct GridCellArray;
struct TESObjectCELL;
namespace {
// Struct_1401a6fd0_cellSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a6fd0_cellSlot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1401a6fd0_cellSlot) == 0x8, "Struct_1401a6fd0_cellSlot layout");
}
namespace {
// Struct_1401a6fd0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of TES at the same offsets
struct Struct_1401a6fd0_self {
    unsigned char _pad_0[0x78];
    void* gridCells;  // 78
    unsigned char _pad_80[0x40];
    void* interiorCell;  // C0
};
static_assert(sizeof(Struct_1401a6fd0_self) == 0xC8, "Struct_1401a6fd0_self layout");
}
typedef uint64_t u64;
extern "C" uint32_t DAT_142079eb0;
extern "C" unsigned long long GridCellArray_Get(GridCellArray* worldspace /* src: GUESS (low) */, void* gridX /* src: GUESS (low) */, void* gridY /* src: GUESS (low) */);
extern "C" unsigned long long TES_PickNI(TESObjectCELL* self, void* p);
extern "C" void* TESObjectCELL_Pick(TESObjectCELL* self, void* arg);

// sub_1401a6fd0  name: TES::Pick  // src: FO4_PDB (order: between 1401a6f80 and 1401a7270; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 70, here 88)
// sub_1401a6fd0: queries height/data from active or center cell, or falls back to sub_1401a7030
u64 TES::Pick_1401a6fd0(float* pos /* src: GUESS (medium) */, char useCell /* src: GUESS (medium) */) {
    SKD_FN(1401a6fd0);
    Struct_1401a6fd0_self* self /* src: GUESS (medium) */ = (Struct_1401a6fd0_self*)this;
    if (!useCell)
        return TES_PickNI((TESObjectCELL*)self, pos);

    TESObjectCELL* cell = (TESObjectCELL*)self->interiorCell;  // src: GUESS (low)
    if (!cell) {
        // fall back to the grid center cell when no parent cell is set
        uint32_t halfGrid = uGridsToLoad_General >> 1;  // src: GUESS (low)
        Struct_1401a6fd0_cellSlot* cellSlot = (Struct_1401a6fd0_cellSlot*)GridCellArray_Get((GridCellArray*)self->gridCells, (char*)(uintptr_t)halfGrid, (char*)(uintptr_t)halfGrid);  // src: GUESS (low)
        cell = (TESObjectCELL*)cellSlot->unk00;
        if (!cell)
            return 0;
    }
    return (u64)TESObjectCELL_Pick(cell, pos);
}
