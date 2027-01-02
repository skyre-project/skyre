// hkbCharacterControllerModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbCharacterControllerModifier.h
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkbCharacterControllerModifier.h"
#include "types/hkbCharacterControllerModifierInternalState.h"
#include <intrin.h>
#include <stdint.h>
// sub_140b06660  name: hkbCharacterControllerModifier::getInternalState  // src: LE_MAP (?getInternalState@hkbCharacterControllerModifier@@UBEXAAVhkReferencedObject@@@Z, matched by vtable slot 0xe of hkbCharacterControllerModifier)
// sub_140b06660: copy fields from [rcx+0x85..0xa4] into [rdx+0x10..0x25]
void hkbCharacterControllerModifier::getInternalState_140b06660(void* object__p) {
    SKD_FN(140b06660);
    hkbCharacterControllerModifierInternalState* object /* src: GUESS (low) */ = (hkbCharacterControllerModifierInternalState*)object__p;
    (*(__m128*)&object->gravity) = *(const __m128*)((const char*)this + 0x90);
    (*(unsigned int*)&object->timestep) = *(const uint32_t*)&this->timestep;
    object->isInitialVelocityAdded = this->isInitialVelocityAdded;
    object->isTouchingGround = this->isTouchingGround;
}

// sub_140b06690  name: hkbCharacterControllerModifier::setInternalState  // src: LE_MAP (?setInternalState@hkbCharacterControllerModifier@@UAEXABVhkReferencedObject@@@Z, matched by vtable slot 0x10 of hkbCharacterControllerModifier)
// sub_140b06690: copies fields from source (+0x10..+0x25) into destination (+0x85, +0x90..+0xA4)
void hkbCharacterControllerModifier::setInternalState_140b06690(void* object__p) {
    SKD_FN(140b06690);
    const hkbCharacterControllerModifierInternalState* object /* src: GUESS (low) */ = (const hkbCharacterControllerModifierInternalState*)object__p;
    *(__m128*)&this->gravity = *(const __m128*)((const char*)object + 0x10);  // src: GUESS (confidence: low) (read off the code: member hkbCharacterControllerModifier (member gravity, viewed as __m128))
    *(uint32_t*)&this->timestep = (*(unsigned int*)&object->timestep);
    *(uint8_t*)&this->isInitialVelocityAdded = object->isInitialVelocityAdded;
    *(uint8_t*)&this->isTouchingGround = object->isTouchingGround;
}
