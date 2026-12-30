// name: TESWorldSpace::VisitCellsInRadius  // src: GUESS (confidence: low) (scans grid table at +0x78 within a radius window, dispatches each cell to a visitor, falls back to G)
// sub_1401ac620: scan entry table at a1+0x78 for float-window hits, dispatch via sub_1401abe70, fallback to a1+0x148 owner.
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/TES.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct GridCellArray;
struct TESObjectCELL;

namespace {
// Struct_1401ac620_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ac620_entry {
    void* cell;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1401ac620_entry) == 0x8, "Struct_1401ac620_entry layout");
}

namespace {
// Struct_1401ac620_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ac620_table {
    unsigned char _pad_0[0x10];
    unsigned int length;  // 10  src: GUESS (low) (field of GridCellArray)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401ac620_table) == 0x18, "Struct_1401ac620_table layout");
}

namespace {
// Struct_1401ac620_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401ac620_owner {
    unsigned char _pad_0[0x78];
    void* table;  // 78  src: GUESS (low)
    unsigned char _pad_80[0xC8];
    void* owningWorld;  // 148  src: GUESS (low)
};
static_assert(sizeof(Struct_1401ac620_owner) == 0x150, "Struct_1401ac620_owner layout");
}

extern "C" TES* DAT_1432303b8;
extern "C" unsigned long long GridCellArray_Get(GridCellArray* a, void* b, void* c);  // 140227120
extern "C" int TESObjectCELL_ForEachReference_abe70(void* ctx, TESObjectCELL* obj);  // 1401abe70
extern "C" void TESObjectCELL_GetWorldXandY(TESObjectCELL* obj, void* x, void* y);  // 1402bc6d0

extern "C" unsigned int sub_1401ac620(Struct_1401ac620_owner* owner /* src: GUESS (medium) */, char* extraArg /* src: GUESS (low) */, float* point /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, float packedFlag5 /* src: GUESS (low) */, float packedFlag6 /* src: GUESS (low) */) {
    struct Ctx {
        float* p;
        float a;
        float sq;
        unsigned char b5;
        unsigned char b6;
        char* a2;
    };
    Ctx ctx;  // src: GUESS (medium)
    ctx.b5 = *(unsigned char*)&packedFlag5;
    ctx.b6 = *(unsigned char*)&packedFlag6;
    ctx.p = point;
    ctx.a = radius;
    ctx.sq = radius * radius;
    ctx.a2 = extraArg;
    float** ctxPtr = &ctx.p;  // src: GUESS (low)

    // Interior cell takes priority over the exterior scan.
    TESObjectCELL* interior = g_tes->interiorCell;  // src: GUESS (high)
    if (interior)
        return TESObjectCELL_ForEachReference_abe70(&ctxPtr, interior);

    Struct_1401ac620_table* table = (Struct_1401ac620_table*)owner->table;  // src: GUESS (medium)
    TESObjectCELL* ownerCell = 0;  // src: GUESS (low)
    unsigned int row = 0;  // src: GUESS (low)
    unsigned int count = table->length;  // src: GUESS (medium)
    unsigned int resultDefault = 1;  // src: GUESS (low)
    unsigned int status = 1;  // src: GUESS (low)
    float centerY = point[1];  // src: GUESS (low)
    float boundLo = centerY - radius;  // src: GUESS (low)
    float boundHi = centerY + radius;  // src: GUESS (low)
    float boundXHi = *point + radius;  // src: GUESS (low)
    float boundXLo = *point - radius;  // src: GUESS (low)
    unsigned int entryCount = 0;  // src: GUESS (low)
    if (count) {
        do {
            unsigned int col = 0;  // src: GUESS (low)
            for (entryCount = count; col < entryCount; count = entryCount) {
                entryCount = count;
                if (status != 1)
                    break;
                Struct_1401ac620_entry* entry = (Struct_1401ac620_entry*)GridCellArray_Get((GridCellArray*)table, (char*)(unsigned long long)row, (char*)(unsigned long long)col);  // src: GUESS (medium)
                TESObjectCELL* cell = (TESObjectCELL*)(entry->cell);  // src: GUESS (medium)
                if (cell) {
                    if (cell->cellState == 7) {
                        status = 1;
                        TESObjectCELL_GetWorldXandY(cell, &packedFlag5, &packedFlag6);
                        if (packedFlag5 < boundXHi && (float)(packedFlag5 + 4096.0f) > boundXLo && packedFlag6 < boundHi && (float)(packedFlag6 + 4096.0f) > boundLo)
                            status = TESObjectCELL_ForEachReference_abe70(&ctxPtr, cell);  // src: GUESS (low)
                    }
                }
                entryCount = table->length;
                ++col;
            }
            ++row;
            count = entryCount;
        } while (row < entryCount);
    }
    if (status != 1)
        return status;  // src: GUESS (low)
    // Fall back to the owner cell stored at +0x148.
    TESWorldSpace* owningWorld = (TESWorldSpace*)owner->owningWorld;  // src: GUESS (medium)
    if (owningWorld) {
        TESObjectCELL* skyCell = owningWorld->GetSkyCell();  // src: GUESS (medium)
        ownerCell = skyCell;
    }
    if (ownerCell)
        return TESObjectCELL_ForEachReference_abe70(&ctxPtr, ownerCell);
    return resultDefault;  // src: GUESS (low)
}
