// hkbDampingModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbDampingModifier.h
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkbDampingModifier.h"
#include "types/hkbDampingModifierInternalState.h"
#include <stdint.h>
#include <intrin.h>
// sub_140b07130  name: hkbDampingModifier::Activate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of hkbNode; the name our header has for it from CommonLib; LE: activate)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b07130: clears fields at +0x64 and +0x80..+0xB7, returns 0
uint64_t hkbDampingModifier::Activate_140b07130() {
    SKD_FN(140b07130);
    hkbDampingModifier* self = this;
    __m128 zero = _mm_setzero_ps();
    (*(unsigned int*)&self->dampedValue) = 0;
    _mm_store_ps(&self->dampedVector.x, zero);
    (*(unsigned long long*)&self->errorSum) = 0;
    _mm_store_ps(&self->vecErrorSum.x, zero);
    _mm_store_ps(&self->vecPreviousError.x, zero);
    return 0;
}

// sub_140b07280  name: hkbDampingModifier::getInternalState  // src: LE_MAP (?getInternalState@hkbDampingModifier@@UBEXAAVhkReferencedObject@@@Z, matched by vtable slot 0xe of hkbDampingModifier)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b07280: copies 3 aligned xmmwords (+0x80..+0xAF) and 3 dwords (+0x64, +0xB0, +0xB4) to dst (+0x10..+0x48)
void hkbDampingModifier::getInternalState_140b07280(void* a2__p) {
    SKD_FN(140b07280);
    const hkbDampingModifier* self = this;
    hkbDampingModifierInternalState* state = (hkbDampingModifierInternalState*)a2__p;
    (*(__m128*)&state->dampedVector) = *(const __m128*)&self->dampedVector;
    (*(__m128*)&state->vecErrorSum) = *(const __m128*)&self->vecErrorSum;
    (*(__m128*)&state->vecPreviousError) = *(const __m128*)&self->vecPreviousError;
    (*(unsigned int*)&state->dampedValue) = (*(unsigned int*)&self->dampedValue);
    (*(unsigned int*)&state->errorSum) = (*(unsigned int*)&self->errorSum);
    (*(unsigned int*)&state->previousError) = (*(unsigned int*)&self->previousError);
}

// sub_140b072c0  name: hkbDampingModifier::setInternalState  // src: LE_MAP (?setInternalState@hkbDampingModifier@@UAEXABVhkReferencedObject@@@Z, matched by vtable slot 0x10 of hkbDampingModifier)
// sub_140b072c0: copies transform/bound vectors and three 32-bit fields from source to target
void hkbDampingModifier::setInternalState_140b072c0(void* src__p) {
    SKD_FN(140b072c0);
    hkbDampingModifier* dst = this;
    const hkbDampingModifierInternalState* src = (const hkbDampingModifierInternalState*)src__p;
    (*(__m128*)&dst->dampedVector) = *(const __m128*)&src->dampedVector;
    (*(__m128*)&dst->vecErrorSum) = *(const __m128*)&src->vecErrorSum;
    (*(__m128*)&dst->vecPreviousError) = *(const __m128*)&src->vecPreviousError;
    (*(unsigned int*)&dst->dampedValue) = (*(unsigned int*)&src->dampedValue);
    (*(unsigned int*)&dst->errorSum) = (*(unsigned int*)&src->errorSum);
    (*(unsigned int*)&dst->previousError) = (*(unsigned int*)&src->previousError);
}
