// name: TESWorldSpace::RefreshCellLandAndWater  // src: GUESS (confidence: low) (lazy-loads a cell via LoadCell, gets land, loads vertices, updates water flag at +0x40 and marks +0x)
// Lazy-init and refresh of a2[1] object: float-compare flag update at +0x40, then mark +0x45.
#include "types/TESDataHandler.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectLAND.h"
#include "types/TES.h"
#include "global_names.h"  // global names
struct NiNode;
struct TESObjectCELL;
struct TESDataHandler;
struct Opaque_1402a2740_unused;

namespace {
// Struct_1402a2740_cellB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a2740_cellB {
    unsigned char _pad_0[0x40];
    unsigned short flags;  // 40  src: GUESS (medium)
    unsigned char _pad_42[0x6];
};
static_assert(sizeof(Struct_1402a2740_cellB) == 0x48, "Struct_1402a2740_cellB layout");
}

namespace {
// Struct_1402a2740_req: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402a2740_req {
    long long worldSpace;                    // 00  src: GUESS (medium)
    long long cell;                    // 08  src: GUESS (medium)
    unsigned int cellX;                 // 10  src: GUESS (medium)
    unsigned int cellY;                 // 14  src: GUESS (medium)
    unsigned char _pad_18[0x4];
    char isInterior;  // 1C  src: GUESS (low)
    unsigned char _pad_1D[0x3];
};
static_assert(sizeof(Struct_1402a2740_req) == 0x20, "Struct_1402a2740_req layout");
}
extern "C" NiNode* TESObjectCELL_Load3D(TESObjectCELL* self);  // 1402bd4b0
extern "C" float TESObjectCELL_GetExteriorWaterHeight(TESObjectCELL* cell);  // 1402bee00
extern "C" bool TESObjectCELL_LoadAllTempData(TESObjectCELL* self);  // 1402c52d0
extern "C" long long TESWorldSpace_LoadCell(long long, unsigned, unsigned);  // 14030d0e0
extern "C" void* TESObjectLAND_DrawLandBorder(TESObjectLAND* p, unsigned x, unsigned z);  // 1402ac260
extern "C" void BGSAutoWater_GeneratePlaceableWaterForCell(void* a, TESObjectCELL* b, char c);  // 1405210d0
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" TES* DAT_1432303b8;
extern "C" char DAT_1420b3730;
extern "C" void* DAT_1421a05e0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned short* sub_1402a2740(Opaque_1402a2740_unused* unused /* src: GUESS (high) */, Struct_1402a2740_req* req /* src: GUESS (low) (grid x/y at +0x10/+0x14, loaded cell in [1]) */) {
    unsigned short* outObj;  // src: GUESS (medium)
    (void)unused;
    // Flag at +0x1c selects reload path; otherwise load the cell on demand.
    if (req->isInterior) {
        TESObjectCELL_LoadAllTempData((TESObjectCELL*)req->cell);
    } else if (!req->cell) {
        req->cell = TESWorldSpace_LoadCell(req->worldSpace, req->cellX, req->cellY);
    }
    outObj = (unsigned short*)req->cell;
    if (!outObj) {
        outObj = (unsigned short*)g_pTESDataHandler->NewCell(0, req->cellX, req->cellY, (TESWorldSpace*)req->worldSpace);  // src: GUESS (low)
        req->cell = (long long)outObj;
        if (!outObj) return outObj;
    }
    outObj = (unsigned short*)TESObjectCELL_Load3D((TESObjectCELL*)outObj);  // src: GUESS (low)
    if (!req->isInterior) {
        TESObjectLAND* land = ((TESObjectCELL*)req->cell)->GetLand();  // src: GUESS (medium) GetLand of req[1]
        outObj = (unsigned short*)land;
        if (land) {
            bool one = true;  // src: GUESS (low) constant true passed twice
            land->LoadVertices(one, one);
            outObj = (unsigned short*)TESObjectLAND_DrawLandBorder(land, g_tes->landBorderMode, 0);  // src: GUESS (low)
        }
        TESObjectCELL* cell = (TESObjectCELL*)(req->cell);  // src: GUESS (medium) req[1] used as cell
        if (!((char*)cell)[0x45]) {
            TESObjectLAND* landData = cell->GetLand();  // src: GUESS (medium)
            float v14_s[2];  // src: GUESS (medium) sub_1402b0850 writes {value, -FLT_MAX @+4}
            float& minHeight = v14_s[0];  // src: GUESS (medium) height bound
            landData->GetMinMaxLandHeight((char*)v14_s);
            float height = TESObjectCELL_GetExteriorWaterHeight((TESObjectCELL*)req->cell);  // src: GUESS (low)
            Struct_1402a2740_cellB* cellB = (Struct_1402a2740_cellB*)req->cell;  // src: GUESS (medium)
            unsigned short flags = cellB->flags;  // src: GUESS (medium)
            unsigned short clearedFlags = flags & 0xFFFD;  // src: GUESS (low)
            unsigned short newFlags = flags | 2;  // src: GUESS (low)
            if (height <= minHeight) newFlags = clearedFlags;
            cellB->flags = newFlags;
            if (bUseWater_Water) {
                TESObjectCELL* cellRef = (TESObjectCELL*)(req->cell);  // src: GUESS (medium)
                if ((((char*)cellRef)[0x40] & 2) != 0 && !((char*)cellRef)[0x45]) {
                    BGSAutoWater_GeneratePlaceableWaterForCell(BGSAutoWater_pInstance, cellRef, true);
                }
            }
            outObj = (unsigned short*)req->cell;
            ((char*)outObj)[0x45] = 1;
        }
    }
    return outObj;  // src: GUESS (low)
}
