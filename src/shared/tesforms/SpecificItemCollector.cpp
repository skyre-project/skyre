// SpecificItemCollector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SpecificItemCollector.h
#include "types/SpecificItemCollector.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140404350_layerTable_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140404350_layerTable_h {
    unsigned char _pad_0[0x1D0];
    unsigned char unk1D0[0x8];  // 1D0
};
}
extern "C" char* DAT_1421a3e00;

namespace {
__forceinline void SetLayerMask_140404350(int layer, unsigned int filterInfo) {
    if (layer >= 0x27)
        ((unsigned long long*)((Struct_140404350_layerTable_h*)bhkCollisionFilter_pInstance)->unk1D0)[layer] = 0x22757ULL | (1ULL << (filterInfo & 0x7f));
}
}

// sub_140404350  name: SpecificItemCollector::Init  // src: LE_MAP (?Init@SpecificItemCollector@@IAEXW4COL_LAYER@@AAVCFilter@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 2.0 above the next one)
// sub_140404350: SpecificItemCollector setup -- a1+0x74 = 0, a1+0x70 = *a3 (collision filter info), then store the
// layer mask (1 << (filter & 0x7f)) | 0x22757 into the collision filter table DAT_1421a3e00 + 0x1d0 + 8 * layer,
// layer = a2 when a2 >= 0x27 else 0x2b. Retail: `mov edx,0x22757; bts rdx,r8` (bit index taken mod 64).
// A leaf without unwind data (not in layout.csv).
// body: MUDCRAB (skyrim_shared/inventory/SpecificItemCollector_404350.cpp)
void SpecificItemCollector::Init(int layer /* src: GUESS (medium) */, const unsigned int* filterInfoPtr /* src: GUESS (medium) */) {
    SKD_FN(140404350);
    this->minHitFraction = 0.0f;
    this->filter.filter = *filterInfoPtr;  // src: GUESS (medium)
    const int layerIdx = (layer >= 0x27) ? layer : 0x2b;  // src: GUESS (medium)
    SetLayerMask_140404350(layerIdx, this->filter.filter);
}
