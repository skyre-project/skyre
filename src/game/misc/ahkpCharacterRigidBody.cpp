// ahkpCharacterRigidBody: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ahkpCharacterRigidBody.h
#include "types/hkMemoryAllocator.h"
#include "types/hkpCharacterRigidBody.h"
#include "types/ahkpCharacterRigidBody.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" void* hkpCharacterRigidBody_dtor_987a0(hkpCharacterRigidBody* base /* src: GUESS (medium) */);  // 140b987a0

// sub_1410df640  name: ahkpCharacterRigidBody::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkBaseObject; the LE vtable of the class has the same number of slots and this function there; 605 of 608 other sourced functions in this slot have the name)
// Deleting-dtor style wrapper: runs the base teardown sub_140b987a0, then (flag bit 0) frees the object -- via sub_141177a80
// with size 0xa0 when bit 2 is set, otherwise through the allocator at TLS-slot value +0x58 (vtbl slot 2) with the size at +8 (0xffff -> 0xa0).
ahkpCharacterRigidBody* ahkpCharacterRigidBody::DeletingDtor(unsigned flags /* src: GUESS (high) */) noexcept {
    SKD_FN(1410df640);
    hkpCharacterRigidBody_dtor_987a0(this);
    havok::FinishDelete(this, flags, 0xa0);
    return this;
}
