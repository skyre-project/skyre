// hkbCombineTransformsModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbCombineTransformsModifier.h
#include "types/hkbCombineTransformsModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" __m128 DAT_1419ba510;

// sub_140b06840  name: hkbCombineTransformsModifier::Activate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of hkbNode; the name our header has for it from CommonLib; LE: activate)
// Zeroes 16 bytes at +0x50 and initializes 16 bytes at +0x60 from DAT_1419ba510.
void hkbCombineTransformsModifier::Activate_140b06840() {
    SKD_FN(140b06840);
    hkbCombineTransformsModifier* a1 = this;
    (*(__m128*)&a1->translationOut) = _mm_setzero_ps();
    *(__m128*)&a1->rotationOut = kVec4_0_0_0_1_copy2;
}
