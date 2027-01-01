// name: hkpCharacterRigidBody::entityAddedCallback  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkpEntityListener; Havok's name for it; CommonLib: EntityAddedCallback)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b99860: calls sub_140aa26b0(a1-0x10); if a1->[0x18] is set, calls sub_140b59140(a2->[0x10], v) with v = (a1-0x10) ? a1+8 : 0.
#include "types/hkpWorldObject.h"
#include "types/hkpCharacterRigidBody.h"
#include "second_base.h"

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkpWorld_addWorldPostSimulationListener(char* self, void* v);  // 140b59140

extern "C" void sub_140b99860(void* basePart /* src: GUESS (medium) */, hkpWorldObject* worldObject) {
    const WholeObject<hkpCharacterRigidBody, 0x10> self(basePart);  // called through the hkpEntityListener part at 10
    hkReferencedObject_AddReference((char*)self);
    if (self->listener) {
        void* worldListener = self ? &self->__vftable_hkpWorldPostSimulationListener_ : (void*)0;
        hkpWorld_addWorldPostSimulationListener(*(char**)&worldObject->world, worldListener);
    }
}
