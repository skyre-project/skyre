// ahkpCharacterRigidBody: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ahkpCharacterRigidBody.h
#include "types/hkMemoryAllocator.h"
#include "types/hkpCharacterRigidBody.h"
#include "types/ahkpCharacterRigidBody.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void* hkpCharacterRigidBody_dtor_987a0(hkpCharacterRigidBody* base /* src: GUESS (medium) */);  // 140b987a0
extern "C" void crt_global_delete(void* mem /* src: GUESS (medium) */, int size /* src: GUESS (medium) */);  // 141177a80
extern "C" unsigned long DAT_14325a844;

// sub_1410df640  name: ahkpCharacterRigidBody::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkBaseObject; the LE vtable of the class has the same number of slots and this function there; 605 of 608 other sourced functions in this slot have the name)
// Deleting-dtor style wrapper: runs the base teardown sub_140b987a0, then (flag bit 0) frees the object -- via sub_141177a80
// with size 0xa0 when bit 2 is set, otherwise through the allocator at TLS-slot value +0x58 (vtbl slot 2) with the size at +8 (0xffff -> 0xa0).
ahkpCharacterRigidBody* ahkpCharacterRigidBody::DeletingDtor(unsigned flags /* src: GUESS (high) */) {
    SKD_FN(1410df640);
    hkpCharacterRigidBody_dtor_987a0(this);
    if ((flags & 1) == 0)
        return this;
    if ((flags & 4) != 0) {
        crt_global_delete(this, 0xA0);
        return this;
    }
    unsigned short memSize = this->memSizeAndFlags;  // src: GUESS (medium)
    unsigned allocSize = (memSize == 0xFFFF) ? 0xA0u : (unsigned)memSize;  // src: GUESS (medium)
    hkMemoryAllocator* allocator = *(hkMemoryAllocator**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
    allocator->blockFree(this, allocSize);
    return this;
}
