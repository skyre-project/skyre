// TES: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TES.h
// Part 10: methods whose helper headers / declarations cannot share a translation unit with TES.cpp.
#include "types/TES.h"
#include "types/GridCellArray.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "global_names.h"  // global names
struct GridCellArray;
struct TESObjectCELL;
struct Opaque_1401ac870_extra;
namespace {
// Struct_1401ac870_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ac870_entry {
    void* entryCell;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1401ac870_entry) == 0x8, "Struct_1401ac870_entry layout");
}
extern "C" int TESObjectCELL_VisitReferences_abfa0(void* slot, TESObjectCELL* obj);  // 1401abfa0
extern "C" void TESObjectCELL_GetWorldXandY(TESObjectCELL* obj, void* out0, void* out1);  // 1402bc6d0
extern "C" unsigned long long GridCellArray_Get(GridCellArray* a, void* b, void* c);  // 140227120
extern "C" char DAT_1432303b8[];
namespace {
struct Ctx {
    float* p;
    float r;
    float rsq;
    char b5;
    char b6;
    long long a2;
};
}

// sub_1401ac870  name: TES::VisitCellsInRadius  // src: GUESS (confidence: low) (scans owner+0x78 cell list with float bounds filter, falls back to worldspace sky cell via owner+0x1)
// Scans a candidate list at a1->0x78, filters by float bounds (via sub_1402bc6d0), and dispatches matches through sub_1401abfa0.
unsigned int TES::VisitCellsInRadius_1401ac870(void* extra__p, float* bounds /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */) {
    SKD_FN(1401ac870);
    Opaque_1401ac870_extra* extra /* src: GUESS (low) */ = (Opaque_1401ac870_extra*)extra__p;
    Ctx ctx;
    Ctx* ctxPtr;  // src: GUESS (low) pointer to filter context
    ctx.b5 = flagA;
    ctx.b6 = flagB;
    ctxPtr = &ctx;
    ctx.r = radius;
    ctx.p = bounds;
    ctx.rsq = radius * radius;
    ctx.a2 = (long long)extra;

    // Fast path: a cached cell at DAT+0xc0 short-circuits the scan.
    TESObjectCELL* cell = (TESObjectCELL*)*(char**)(*(char**)g_tes + 0xc0);  // src: GUESS (low)
    if (cell)
        return TESObjectCELL_VisitReferences_abfa0(&ctxPtr, cell);  // src: GUESS (low)

    GridCellArray* list = this->gridCells;  // src: GUESS (medium) candidate list
    TESObjectCELL* skyCell = 0;  // src: GUESS (medium) result of worldspace sky cell lookup
    unsigned int outer = 0;  // src: GUESS (low) outer index
    unsigned int count = list->length;  // src: GUESS (medium) list count
    unsigned int result = 1;  // src: GUESS (low) default return value
    unsigned int status = 1;  // src: GUESS (low) dispatch status, 1 = keep scanning
    float centerY = bounds[1];  // src: GUESS (medium)
    float minY = centerY - radius;  // src: GUESS (medium)
    float maxY = centerY + radius;  // src: GUESS (medium)
    float maxX = bounds[0] + radius;  // src: GUESS (medium)
    float minX = bounds[0] - radius;  // src: GUESS (medium)
    unsigned int i;
    unsigned int inner;  // src: GUESS (low) inner index

    if (count) {
        do {
            inner = 0;
            for (i = count; inner < i; count = i) {
                i = count;
                if (status != 1)
                    break;
                Struct_1401ac870_entry* entry = (Struct_1401ac870_entry*)GridCellArray_Get(list, (char*)(unsigned long long)outer, (char*)(unsigned long long)inner);
                TESObjectCELL* entryCell = (TESObjectCELL*)(entry->entryCell);  // src: GUESS (medium)
                if (entryCell) {
                    if (entryCell->cellState == 7) {
                        status = 1;
                        float fx, fy;
                        TESObjectCELL_GetWorldXandY(entryCell, &fx, &fy);
                        if (fx < maxX && (fx + 4096.0f) > minX && fy < maxY && (fy + 4096.0f) > minY)
                            status = TESObjectCELL_VisitReferences_abfa0(&ctxPtr, entryCell);  // src: GUESS (low)
                    }
                }
                i = list->length;
                ++inner;
            }
            ++outer;
            count = i;
        } while (outer < i);
    }

    if (status != 1)
        return status;  // src: GUESS (low)

    TESWorldSpace* worldSpace = this->worldSpace;  // src: GUESS (medium) worldspace whose sky cell is used
    if (worldSpace)
        skyCell = worldSpace->GetSkyCell();
    if (skyCell)
        return TESObjectCELL_VisitReferences_abfa0(&ctxPtr, skyCell);
    return result;
}
