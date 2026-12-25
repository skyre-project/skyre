// TES: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TES.h
// Part 7: methods whose helper headers / declarations cannot share a translation unit with TES.cpp.
#include "types/TESObjectCELL.h"
#include "types/TES.h"
#include "mem_tag_field_vcall.h"
#include "global_names.h"  // global names
struct TESObjectCELL;
extern "C" void* DAT_14219e600;
extern "C" int DAT_1420776b4;
extern "C" unsigned DAT_142079eb0;
extern "C" int WorldToCellCoord(float);  // 1401b6090
extern "C" unsigned int TESObjectCELL_GetDataXandY(TESObjectCELL*, void*, void*);  // 1402bc660

// sub_1401a3b50  name: TES::GetCellPriority  // src: FO4_PDB (order: between 1401a3a00 and 1401a3cf0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 302, here 256)
// sub_1401a3b50 -- classify an object's distance bucket (cached on the last object): b==0 -> 5; b==cache -> cached result;
// else compute extents (sub_1402bc660 or defaults), take max offset, bucket = (|d|+1)*10 > 0x14 ? 3 : 1; cache and return.
int TES::GetCellPriority(TESObjectCELL* obj /* src: GUESS (medium) */, float* offsets /* src: GUESS (low) */) {
    SKD_FN(1401a3b50);
    if (obj == 0) return 5;
    if (g_pTESObjectCELL == (char*)obj) return g_TES_GetCellPriority_int;
    unsigned extentX;  // src: GUESS (low)
    unsigned extentY;  // src: GUESS (low)
    unsigned halfGrid;  // src: GUESS (medium)
    int extX[2];  // src: GUESS (low)
    int extY[2];  // src: GUESS (low)
    if ((*(unsigned char*)&obj->cellFlags & 1) == 0) {
        TESObjectCELL_GetDataXandY(obj, extX, extY);
        halfGrid = uGridsToLoad_General >> 1;
        if (offsets == 0) {
            extentX = (halfGrid - this->currentGridX) + extX[0];
            extentY = (halfGrid - this->currentGridY) + extY[0];
        } else {
            int scaledX = WorldToCellCoord(offsets[0]);  // src: GUESS (low)
            extentX = (extX[0] + halfGrid) - scaledX;
            int scaledY = WorldToCellCoord(offsets[1]);  // src: GUESS (low)
            extentY = (extY[0] + halfGrid) - scaledY;
        }
    } else {
        halfGrid = uGridsToLoad_General >> 1;
        extentX = halfGrid;
        extentY = halfGrid;
    }
    g_pTESObjectCELL = obj;
    int maxOffset = extentY - halfGrid;  // src: GUESS (low)
    if ((int)(extentY - halfGrid) < (int)(extentX - halfGrid)) maxOffset = extentX - halfGrid;
    unsigned char signMask = maxOffset >> 31;  // src: GUESS (low)
    int bucket = 1;  // src: GUESS (medium)
    if ((unsigned char)(((((unsigned char)maxOffset ^ signMask) - signMask) + 1) * 10) > 0x14) bucket = 3;
    g_TES_GetCellPriority_int = bucket;
    return bucket;  // src: GUESS (low)
}
