// name: hkpCharacterRigidBody::postSimulationCallback  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkpWorldPostSimulationListener; Havok's name for it; CommonLib: PostSimulationCallback)
// sub_140b99910: thunk forwarding to (*(this + 0x10))->vfunc_0x18(a2, this - 0x18)
#include "types/hkpCharacterRigidBodyListener.h"
#include "types/hkpWorld.h"
#include "types/hkpCharacterRigidBody.h"


extern "C" void* sub_140b99910(hkpCharacterRigidBody* callbackOwner /* src: GUESS (medium) */, hkpWorld* world) {
    void* obj = callbackOwner->__vftable_hkpEntityListener_;
    return ((void* (*)(void*, void*, void*))(*(const hkpCharacterRigidBodyListener_vtbl**)obj)->CharacterCallback)(obj, world, (char*)callbackOwner - 0x18);
}
