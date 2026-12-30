// hkbDampingModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbDampingModifier.h
#include "types/hkbDampingModifier.h"
#include <stdint.h>
#include <intrin.h>
namespace {
// Struct_140b07130_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b07130_a1_2 {
    unsigned char _pad_0[0x80];
    float unk80;  // 80
    unsigned char _pad_84[0xC];
    float unk90;  // 90
    unsigned char _pad_94[0xC];
    float unkA0;  // A0
};
static_assert(sizeof(Struct_140b07130_a1_2) == 0xA4, "Struct_140b07130_a1_2 layout");
}
namespace {
// Struct_140b07130_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b07130_a1 {
    unsigned char _pad_0[0x64];
    unsigned int unk64;  // 64
    unsigned char _pad_68[0x48];
    unsigned long long unkB0;  // B0
};
static_assert(sizeof(Struct_140b07130_a1) == 0xB8, "Struct_140b07130_a1 layout");
}
namespace {
// Struct_140b07280_a1: a record only this function uses, as far as it is known; src: SHAPE (used as hkbDampingModifier by the code it comes from or goes to, field names from there)
struct Struct_140b07280_a1 {
    unsigned char _pad_0[0x64];
    unsigned int dampedValue;  // 64
    unsigned char _pad_68[0x18];
    unsigned char dampedVector[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned char vecErrorSum[0x10];          // 90  src: SHAPE (embedded object: address only)
    unsigned char vecPreviousError[0x10];          // A0  src: SHAPE (embedded object: address only)
    unsigned int errorSum;                 // B0
    unsigned int previousError;                 // B4
};
static_assert(sizeof(Struct_140b07280_a1) == 0xB8, "Struct_140b07280_a1 layout");
}
namespace {
// Struct_140b07280_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b07280_a2 {
    unsigned char _pad_0[0x10];
    unsigned char dampedVector[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vecErrorSum[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vecPreviousError[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int dampedValue;                 // 40  src: GUESS (medium)
    unsigned int errorSum;                 // 44  src: GUESS (medium)
    unsigned int error;                 // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b07280_a2) == 0x4C, "Struct_140b07280_a2 layout");
}
namespace {
// Struct_140b072c0_dst: a record only this function uses, as far as it is known; src: SHAPE (used as hkbDampingModifier by the code it comes from or goes to, field names from there)
struct Struct_140b072c0_dst {
    unsigned char _pad_0[0x64];
    unsigned int dampedValue;  // 64
    unsigned char _pad_68[0x18];
    unsigned char dampedVector[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned char vecErrorSum[0x10];          // 90  src: SHAPE (embedded object: address only)
    unsigned char vecPreviousError[0x10];          // A0  src: SHAPE (embedded object: address only)
    unsigned int errorSum;                 // B0
    unsigned int previousError;                 // B4
};
static_assert(sizeof(Struct_140b072c0_dst) == 0xB8, "Struct_140b072c0_dst layout");
}
namespace {
// Struct_140b072c0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b072c0_src {
    unsigned char _pad_0[0x10];
    unsigned char dampedVector[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vecErrorSum[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vecPreviousError[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int dampedValue;                 // 40  src: GUESS (medium)
    unsigned int errorSum;                 // 44  src: GUESS (medium)
    unsigned int error;                 // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b072c0_src) == 0x4C, "Struct_140b072c0_src layout");
}

// sub_140b07130  name: hkbDampingModifier::Activate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of hkbNode; the name our header has for it from CommonLib; LE: activate)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b07130: clears fields at +0x64 and +0x80..+0xB7, returns 0
uint64_t hkbDampingModifier::Activate_140b07130() {
    SKD_FN(140b07130);
    Struct_140b07130_a1* self = (Struct_140b07130_a1*)this;
    __m128 zero = _mm_setzero_ps();
    self->unk64 = 0;
    _mm_store_ps(&((Struct_140b07130_a1_2*)self)->unk80, zero);
    self->unkB0 = 0;
    _mm_store_ps(&((Struct_140b07130_a1_2*)self)->unk90, zero);
    _mm_store_ps(&((Struct_140b07130_a1_2*)self)->unkA0, zero);
    return 0;
}

// sub_140b07280  name: hkbDampingModifier::getInternalState  // src: LE_MAP (?getInternalState@hkbDampingModifier@@UBEXAAVhkReferencedObject@@@Z, matched by vtable slot 0xe of hkbDampingModifier)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b07280: copies 3 aligned xmmwords (+0x80..+0xAF) and 3 dwords (+0x64, +0xB0, +0xB4) to dst (+0x10..+0x48)
void hkbDampingModifier::getInternalState_140b07280(void* a2__p) {
    SKD_FN(140b07280);
    const Struct_140b07280_a1* self = (const Struct_140b07280_a1*)this;
    Struct_140b07280_a2* state = (Struct_140b07280_a2*)a2__p;
    (*(__m128*)&state->dampedVector) = *(const __m128*)&self->dampedVector;
    (*(__m128*)&state->vecErrorSum) = *(const __m128*)&self->vecErrorSum;
    (*(__m128*)&state->vecPreviousError) = *(const __m128*)&self->vecPreviousError;
    state->dampedValue = self->dampedValue;
    state->errorSum = self->errorSum;
    state->error = self->previousError;
}

// sub_140b072c0  name: hkbDampingModifier::setInternalState  // src: LE_MAP (?setInternalState@hkbDampingModifier@@UAEXABVhkReferencedObject@@@Z, matched by vtable slot 0x10 of hkbDampingModifier)
// sub_140b072c0: copies transform/bound vectors and three 32-bit fields from source to target
void hkbDampingModifier::setInternalState_140b072c0(void* src__p) {
    SKD_FN(140b072c0);
    Struct_140b072c0_dst* dst = (Struct_140b072c0_dst*)this;
    const Struct_140b072c0_src* src = (const Struct_140b072c0_src*)src__p;
    (*(__m128*)&dst->dampedVector) = *(const __m128*)&src->dampedVector;
    (*(__m128*)&dst->vecErrorSum) = *(const __m128*)&src->vecErrorSum;
    (*(__m128*)&dst->vecPreviousError) = *(const __m128*)&src->vecPreviousError;
    dst->dampedValue = src->dampedValue;
    dst->errorSum = src->errorSum;
    dst->previousError = src->error;
}
