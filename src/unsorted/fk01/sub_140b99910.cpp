// name: hkpCharacterRigidBody::postSimulationCallback  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkpWorldPostSimulationListener; Havok's name for it; CommonLib: PostSimulationCallback)
// sub_140b99910: thunk forwarding to (*(this + 0x10))->vfunc_0x18(a2, this - 0x18)
#include "types/hkpCharacterRigidBodyListener.h"
#include "types/hkpWorld.h"

namespace {
// Struct_140b99910_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkpCharacterRigidBody, field names from there)
struct Struct_140b99910_a1 {
    unsigned char _pad_0[0x10];
    void* __vftable_hkpEntityListener_;  // 10
};
static_assert(sizeof(Struct_140b99910_a1) == 0x18, "Struct_140b99910_a1 layout");
}

extern "C" void* sub_140b99910(Struct_140b99910_a1* callbackOwner /* src: GUESS (medium) */, hkpWorld* world) {
    void* obj = callbackOwner->__vftable_hkpEntityListener_;
    return ((void* (*)(void*, void*, void*))(*(const hkpCharacterRigidBodyListener_vtbl**)obj)->CharacterCallback)(obj, world, (char*)callbackOwner - 0x18);
}
