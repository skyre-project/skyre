// hkbCharacterControllerModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbCharacterControllerModifier.h
#include "types/hkbCharacterControllerModifier.h"
#include <intrin.h>
#include <stdint.h>
namespace {
// Struct_140b06660_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b06660_a2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned int timestep;                 // 20  src: GUESS (medium)
    unsigned char isInitialVelocityAdded;                // 24  src: GUESS (medium)
    unsigned char isTouchingGround;                // 25  src: GUESS (medium)
    unsigned char _pad_26[0x2];
};
static_assert(sizeof(Struct_140b06660_a2) == 0x28, "Struct_140b06660_a2 layout");
}
namespace {
// Struct_140b06690_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b06690_a2 {
    unsigned char _pad_0[0x20];
    unsigned int timestep;                 // 20  src: GUESS (medium)
    unsigned char isInitialVelocityAdded;                // 24  src: GUESS (medium)
    unsigned char isTouchingGround;                // 25  src: GUESS (medium)
    unsigned char _pad_26[0x2];
};
static_assert(sizeof(Struct_140b06690_a2) == 0x28, "Struct_140b06690_a2 layout");
}

// sub_140b06660  name: hkbCharacterControllerModifier::getInternalState  // src: LE_MAP (?getInternalState@hkbCharacterControllerModifier@@UBEXAAVhkReferencedObject@@@Z, matched by vtable slot 0xe of hkbCharacterControllerModifier)
// sub_140b06660: copy fields from [rcx+0x85..0xa4] into [rdx+0x10..0x25]
void hkbCharacterControllerModifier::getInternalState_140b06660(void* object__p) {
    SKD_FN(140b06660);
    Struct_140b06660_a2* object /* src: GUESS (low) */ = (Struct_140b06660_a2*)object__p;
    (*(__m128*)&object->unk10) = *(const __m128*)((const char*)this + 0x90);
    object->timestep = *(const uint32_t*)&this->timestep;
    object->isInitialVelocityAdded = this->isInitialVelocityAdded;
    object->isTouchingGround = this->isTouchingGround;
}

// sub_140b06690  name: hkbCharacterControllerModifier::setInternalState  // src: LE_MAP (?setInternalState@hkbCharacterControllerModifier@@UAEXABVhkReferencedObject@@@Z, matched by vtable slot 0x10 of hkbCharacterControllerModifier)
// sub_140b06690: copies fields from source (+0x10..+0x25) into destination (+0x85, +0x90..+0xA4)
void hkbCharacterControllerModifier::setInternalState_140b06690(void* object__p) {
    SKD_FN(140b06690);
    const Struct_140b06690_a2* object /* src: GUESS (low) */ = (const Struct_140b06690_a2*)object__p;
    *(__m128*)&this->gravity = *(const __m128*)((const char*)object + 0x10);  // src: GUESS (confidence: low) (read off the code: member hkbCharacterControllerModifier (member gravity, viewed as __m128))
    *(uint32_t*)&this->timestep = object->timestep;
    *(uint8_t*)&this->isInitialVelocityAdded = object->isInitialVelocityAdded;
    *(uint8_t*)&this->isTouchingGround = object->isTouchingGround;
}
