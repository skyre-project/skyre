// CellLoaderTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CellLoaderTask.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CellLoaderTask.cpp.
#include "types/TESObjectCELL.h"
#include "types/CellLoaderTask.h"
#include "types/ExteriorCellLoader.h"
#include "global_names.h"  // global names
struct ExteriorCellLoader;
struct TESObjectCELL;
struct TES;
struct TESDataHandler;
extern "C" long long ExteriorCellLoader_RemoveCell(ExteriorCellLoader* p, int v);  // 1402a2680
extern "C" void sub_1402a25e0(void* p, short a, unsigned short b);
extern "C" unsigned char TES_IsCellLoaded(TES*, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" void TESDataHandler_UnloadCell_bbc80(TESDataHandler*, TESObjectCELL*);  // 1401bbc80
extern "C" TES* DAT_1432303b8;
extern "C" TESDataHandler* DAT_14219ded8;

// sub_1402a1580  name: CellLoaderTask::Cancel  // src: COMMONLIB (vtable slot 0x3: void Cancel(std::uint32_t a_previousState, void* a_unk) override)
// sub_1402a1580: flag-dispatched update on self+0x18 with conditional tail call via global
void CellLoaderTask::Cancel(uint32_t previousState, void* unk) {
    SKD_FN(1402a1580);
    TESObjectCELL* cell = this->cell;
    // flag byte at 0x3C is read as a single byte, so it stays a raw access
    if (this->isQueuedByCell) {
        ExteriorCellLoader_RemoveCell(this->loader, cell->formID);
    } else {
        sub_1402a25e0(this->loader, *(unsigned short*)&this->x, *(unsigned short*)&this->y);
    }
    if (cell) {
        if (TES_IsCellLoaded(g_tes, cell, 0))
            TESDataHandler_UnloadCell_bbc80(g_pTESDataHandler, cell);
    }
}
