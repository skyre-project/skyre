// hkbComputeDirectionModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbComputeDirectionModifier.h
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkbComputeDirectionModifier.h"
#include "types/hkbComputeDirectionModifierInternalState.h"
#include <intrin.h>
#include <stdint.h>
// sub_140b06b50  name: hkbComputeDirectionModifier::getInternalState  // src: LE_MAP (?getInternalState@hkbComputeDirectionModifier@@UBEXAAVhkReferencedObject@@@Z, matched by vtable slot 0xe of hkbComputeDirectionModifier)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b06b50: copies a 16-byte aligned field, two dwords, and a byte from src to dst.
void hkbComputeDirectionModifier::getInternalState_140b06b50(void* a2__p) {
    SKD_FN(140b06b50);
    const hkbComputeDirectionModifier* self = this;
    hkbComputeDirectionModifierInternalState* state = (hkbComputeDirectionModifierInternalState*)a2__p;
    _mm_store_ps(reinterpret_cast<float*>((char*)&state->pointOut), _mm_load_ps(reinterpret_cast<const float*>((const char*)self + 0x60)));
    (*(unsigned int*)&state->groundAngleOut) = (*(unsigned int*)&self->groundAngleOut);
    (*(unsigned int*)&state->upAngleOut) = (*(unsigned int*)&self->upAngleOut);
    (*(unsigned char*)&state->computedOutput) = (*(unsigned char*)&self->computedOutput);
}

// sub_140b06b80  name: hkbComputeDirectionModifier::setInternalState  // src: LE_MAP (?setInternalState@hkbComputeDirectionModifier@@UAEXABVhkReferencedObject@@@Z, matched by vtable slot 0x10 of hkbComputeDirectionModifier)
// Copies 24-byte transform/bound fields and a byte flag from src (+0x10..+0x28) to dst (+0x60..+0x81).
void hkbComputeDirectionModifier::setInternalState_140b06b80(void* src__p) {
    SKD_FN(140b06b80);
    hkbComputeDirectionModifier* dst = this;
    const hkbComputeDirectionModifierInternalState* src = (const hkbComputeDirectionModifierInternalState*)src__p;
    (*(__m128*)&dst->pointOut) = *(const __m128*)((const char*)src + 0x10);
    (*(unsigned int*)&dst->groundAngleOut) = (*(unsigned int*)&src->groundAngleOut);
    (*(unsigned int*)&dst->upAngleOut) = (*(unsigned int*)&src->upAngleOut);
    (*(unsigned char*)&dst->computedOutput) = (*(unsigned char*)&src->computedOutput);
}
