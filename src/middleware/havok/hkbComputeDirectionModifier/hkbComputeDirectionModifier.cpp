// hkbComputeDirectionModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbComputeDirectionModifier.h
#include "types/hkbComputeDirectionModifier.h"
#include <intrin.h>
#include <stdint.h>
namespace {
// Struct_140b06b50_a1: a record only this function uses, as far as it is known; src: SHAPE (used as hkbComputeDirectionModifier by the code it comes from or goes to, field names from there)
struct Struct_140b06b50_a1 {
    unsigned char _pad_0[0x70];
    unsigned int groundAngleOut;                 // 70
    unsigned int upAngleOut;                 // 74
    unsigned char _pad_78[0x9];
    unsigned char computedOutput;  // 81
    unsigned char _pad_82[0x6];
};
static_assert(sizeof(Struct_140b06b50_a1) == 0x88, "Struct_140b06b50_a1 layout");
}
namespace {
// Struct_140b06b50_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b06b50_a2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned int groundAngleOut;                 // 20  src: GUESS (medium)
    unsigned int upAngleOut;                 // 24  src: GUESS (medium)
    unsigned char computedOutput;                // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_140b06b50_a2) == 0x30, "Struct_140b06b50_a2 layout");
}
namespace {
// Struct_140b06b80_dst: a record only this function uses, as far as it is known; src: SHAPE (used as hkbComputeDirectionModifier by the code it comes from or goes to, field names from there)
struct Struct_140b06b80_dst {
    unsigned char _pad_0[0x60];
    unsigned char pointOut[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned int groundAngleOut;                 // 70
    unsigned int upAngleOut;                 // 74
    unsigned char _pad_78[0x9];
    unsigned char computedOutput;  // 81
    unsigned char _pad_82[0x6];
};
static_assert(sizeof(Struct_140b06b80_dst) == 0x88, "Struct_140b06b80_dst layout");
}
namespace {
// Struct_140b06b80_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b06b80_src {
    unsigned char _pad_0[0x20];
    unsigned int groundAngleOut;                 // 20  src: GUESS (medium)
    unsigned int upAngleOut;                 // 24  src: GUESS (medium)
    unsigned char computedOutput;                // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_140b06b80_src) == 0x30, "Struct_140b06b80_src layout");
}

// sub_140b06b50  name: hkbComputeDirectionModifier::getInternalState  // src: LE_MAP (?getInternalState@hkbComputeDirectionModifier@@UBEXAAVhkReferencedObject@@@Z, matched by vtable slot 0xe of hkbComputeDirectionModifier)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b06b50: copies a 16-byte aligned field, two dwords, and a byte from src to dst.
void hkbComputeDirectionModifier::getInternalState_140b06b50(void* a2__p) {
    SKD_FN(140b06b50);
    const Struct_140b06b50_a1* self = (const Struct_140b06b50_a1*)this;
    Struct_140b06b50_a2* state = (Struct_140b06b50_a2*)a2__p;
    _mm_store_ps(reinterpret_cast<float*>((char*)&state->unk10), _mm_load_ps(reinterpret_cast<const float*>((const char*)self + 0x60)));
    state->groundAngleOut = self->groundAngleOut;
    state->upAngleOut = self->upAngleOut;
    state->computedOutput = self->computedOutput;
}

// sub_140b06b80  name: hkbComputeDirectionModifier::setInternalState  // src: LE_MAP (?setInternalState@hkbComputeDirectionModifier@@UAEXABVhkReferencedObject@@@Z, matched by vtable slot 0x10 of hkbComputeDirectionModifier)
// Copies 24-byte transform/bound fields and a byte flag from src (+0x10..+0x28) to dst (+0x60..+0x81).
void hkbComputeDirectionModifier::setInternalState_140b06b80(void* src__p) {
    SKD_FN(140b06b80);
    Struct_140b06b80_dst* dst = (Struct_140b06b80_dst*)this;
    const Struct_140b06b80_src* src = (const Struct_140b06b80_src*)src__p;
    (*(__m128*)&dst->pointOut) = *(const __m128*)((const char*)src + 0x10);
    dst->groundAngleOut = src->groundAngleOut;
    dst->upAngleOut = src->upAngleOut;
    dst->computedOutput = src->computedOutput;
}
