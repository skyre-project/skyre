// name: TESWorldSpace::UpdateGridEntriesInRange  // src: GUESS (confidence: low) (walks a grid at self+0x78 within center-derived x/y ranges, gated by self+0x148, and processes type-)
// sub_1401a82b0 -- when DAT_14219ded8 is set: derive an x-range and y-range from the two center offsets (0x7fffffff = any),
// clamped to the grid; then for every grid entry inside the ranges with type byte 7 call sub_1402cb4f0(entry).
// The range gate sub_14030db20(p1+0x148) must be non-null.
#include "types/Struct_1401a82b0.h"
#include "types/BGSTerrainManager.h"
#include "global_names.h"  // global names
struct BGSTerrainManager;
struct TESWorldSpace;
struct TESDataHandler;

namespace {
// Struct_1401a82b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a82b0_self {
    unsigned char _pad_0[0x78];
    void* gridCells;  // 78  src: GUESS (medium)
    unsigned char _pad_80[0xC8];
    void* worldSpace;  // 148  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401a82b0_self) == 0x150, "Struct_1401a82b0_self layout");
}
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" unsigned int DAT_142079eb0;
extern "C" void** GridCellArray_Get(void* grid /* src: GUESS (medium) */, unsigned int x /* src: GUESS (medium) */, unsigned int y /* src: GUESS (medium) */);  // 140227120
extern "C" BGSTerrainManager* TESWorldSpace_GetTerrainManager(TESWorldSpace* gate /* src: GUESS (medium) */);  // 14030db20
extern "C" void TESObjectCELL_ClearGrassFade(void* obj /* src: GUESS (medium) */);  // 1402cb4f0

extern "C" void sub_1401a82b0(Struct_1401a82b0_self* self /* src: GUESS (medium) */, int centerX /* src: GUESS (medium) */, int centerY /* src: GUESS (medium) */) {
    if (g_pTESDataHandler == nullptr) {
        return;
    }
    int gridSize = (int)uGridsToLoad_General;  // src: GUESS (medium)
    int rangeX = -1;  // src: GUESS (medium)
    int rangeY = -1;  // src: GUESS (medium)
    if (centerX != 0x7fffffff) {
        rangeX = gridSize - 1;
        int t = centerX + (gridSize >> 1);  // src: GUESS (low)
        if (t <= gridSize - 1) {
            rangeX = t;
            if (t < 0) {
                rangeX = 0;
            }
        }
    }
    if (centerY != 0x7fffffff) {
        rangeY = gridSize - 1;
        int t = centerY + (gridSize >> 1);  // src: GUESS (low)
        if (t <= gridSize - 1) {
            rangeY = t;
            if (t < 0) {
                rangeY = 0;
            }
        }
    }
    if (self->worldSpace == nullptr) {
        return;
    }
    if (TESWorldSpace_GetTerrainManager((TESWorldSpace*)self->worldSpace) == nullptr) {
        return;
    }
    for (int y = 0; y < gridSize; ++y) {  // src: GUESS (medium)
        for (int x = 0; x < gridSize; ++x) {  // src: GUESS (medium)
            if ((rangeX == -1 || rangeX == y) && (rangeY == -1 || rangeY == x)) {
                Struct_1401a82b0* entry = (Struct_1401a82b0*)*GridCellArray_Get(self->gridCells, y, x);  // src: GUESS (medium)
                if (entry != nullptr && entry->unk44 == 7) {
                    TESObjectCELL_ClearGrassFade(entry);
                }
            }
        }
    }
}
