// name: hkpCharacterRigidBody::entityAddedCallback  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkpEntityListener; Havok's name for it; CommonLib: EntityAddedCallback)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b99860: calls sub_140aa26b0(a1-0x10); if a1->[0x18] is set, calls sub_140b59140(a2->[0x10], v) with v = (a1-0x10) ? a1+8 : 0.
#include "types/hkpWorldObject.h"

namespace {
// Struct_140b99860_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkpCharacterRigidBody, field names from there)
struct Struct_140b99860_a1 {
    unsigned char _pad_0[0x8];
    unsigned char postSimulationListener[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* __vftable_hkpWorldPostSimulationListener_;                        // 18
};
static_assert(sizeof(Struct_140b99860_a1) == 0x20, "Struct_140b99860_a1 layout");
}
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkpWorld_addWorldPostSimulationListener(char* self, void* v);  // 140b59140

extern "C" void sub_140b99860(Struct_140b99860_a1* self /* src: GUESS (medium) */, hkpWorldObject* worldObject) {
    char* characterBody = (char*)self - 0x10;
    hkReferencedObject_AddReference(characterBody);
    if (self->__vftable_hkpWorldPostSimulationListener_) {
        void* worldListener = characterBody ? (void*)&self->postSimulationListener : (void*)0;
        hkpWorld_addWorldPostSimulationListener(*(char**)&worldObject->world, worldListener);
    }
}
