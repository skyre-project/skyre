// hkbTransformVectorModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbTransformVectorModifier.h
#include "types/hkbTransformVectorModifier.h"
#include <intrin.h>
extern "C" void hkbTransformVectorModifier_computeOutput(hkbTransformVectorModifier* self);

// sub_140b19290  name: hkbTransformVectorModifier::Activate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of hkbNode; the name our header has for it from CommonLib; LE: activate)
// Checks flag at +0x92 and either tail-calls sub_140b296b0 or clears the 16-byte vector at +0x80.
void hkbTransformVectorModifier::Activate_140b19290() {
    SKD_FN(140b19290);
    if ((char)this->computeOnActivate == 0) {
        _mm_store_ps(reinterpret_cast<float*>((char*)&this->vectorOut), _mm_setzero_ps());
    } else {
        hkbTransformVectorModifier_computeOutput(this);
    }
}
