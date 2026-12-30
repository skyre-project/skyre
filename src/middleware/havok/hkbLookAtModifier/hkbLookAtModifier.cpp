// hkbLookAtModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbLookAtModifier.h
#include "types/hkbLookAtModifier.h"
#include <intrin.h>
#include <stdint.h>
namespace {
// Struct_140b144d0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b144d0_a2 {
    unsigned char _pad_0[0x10];
    float lookAtLastTarget;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    unsigned int lookAtWeight;                 // 20  src: GUESS (medium)
    unsigned char isTargetInsideLimitCone;                // 24  src: GUESS (medium)
    unsigned char _pad_25[0x3];
};
static_assert(sizeof(Struct_140b144d0_a2) == 0x28, "Struct_140b144d0_a2 layout");
}
namespace {
// Struct_140b14500_dst: a record only this function uses, as far as it is known; src: SHAPE (used as hkbLookAtModifier by the code it comes from or goes to, field names from there)
struct Struct_140b14500_dst {
    unsigned char _pad_0[0xC6];
    unsigned char unkC6[0xA];           // C6  src: SHAPE (embedded object: address only)
    unsigned char lookAtLastTargetWS[0x10];          // D0  src: SHAPE (embedded object: address only)
    unsigned char unkE0[0x8];           // E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b14500_dst) == 0xE8, "Struct_140b14500_dst layout");
}
namespace {
// Struct_140b14500_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b14500_src {
    unsigned char _pad_0[0x20];
    unsigned int unk20;                 // 20
    unsigned char unk24;                // 24
    unsigned char _pad_25[0x3];
};
static_assert(sizeof(Struct_140b14500_src) == 0x28, "Struct_140b14500_src layout");
}

// sub_140b13af0  name: hkbLookAtModifier::Activate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of hkbNode; the name our header has for it from CommonLib; LE: activate)
// Clears fields at +0xE0, +0xD0..+0xDF, and +0xC6 on the passed object.
void hkbLookAtModifier::Activate_140b13af0() {
    SKD_FN(140b13af0);
    __m128 z = _mm_setzero_ps();
    *(uint32_t*)&this->lookAtWeight = 0;
    _mm_store_ps(reinterpret_cast<float*>((char*)&this->lookAtLastTargetWS), z);
    this->isTargetInsideLimitCone = 0;
}

// sub_140b144d0  name: hkbLookAtModifier::getInternalState  // src: LE_MAP (?getInternalState@hkbLookAtModifier@@UBEXAAVhkReferencedObject@@@Z, matched by vtable slot 0xe of hkbLookAtModifier)
// sub_140b144d0: copies 16-byte aligned vector at +0xD0, dword at +0xE0, and byte at +0xC6 to target struct
void hkbLookAtModifier::getInternalState_140b144d0(void* object__p) {
    SKD_FN(140b144d0);
    Struct_140b144d0_a2* object /* src: GUESS (low) */ = (Struct_140b144d0_a2*)object__p;
    _mm_store_ps(&object->lookAtLastTarget, _mm_load_ps((const float*)&this->lookAtLastTargetWS));
    object->lookAtWeight = *(const uint32_t*)&this->lookAtWeight;
    object->isTargetInsideLimitCone = this->isTargetInsideLimitCone;
}

// sub_140b14500  name: hkbLookAtModifier::setInternalState  // src: LE_MAP (?setInternalState@hkbLookAtModifier@@UAEXABVhkReferencedObject@@@Z, matched by vtable slot 0x10 of hkbLookAtModifier)
// sub_140b14500: copies a 16-byte aligned field (+0x10 -> +0xD0), a 32-bit field (+0x20 -> +0xE0), and a byte (+0x24 -> +0xC6)
void hkbLookAtModifier::setInternalState_140b14500(void* src__p) {
    SKD_FN(140b14500);
    Struct_140b14500_dst* dst = (Struct_140b14500_dst*)this;
    const Struct_140b14500_src* src = (const Struct_140b14500_src*)src__p;
    (*(__m128*)&dst->lookAtLastTargetWS) = *reinterpret_cast<const __m128*>((const char*)src + 0x10);
    *(uint32_t*)&dst->unkE0 = src->unk20;
    *(uint8_t*)&dst->unkC6 = src->unk24;
}
