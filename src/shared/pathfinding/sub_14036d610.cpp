// name: BSScrapNavmeshInfoPath::~BSScrapNavmeshInfoPath  // src: GUESS (confidence: high) (always paired with BSScrapNavmeshInfoPath's constructor; releases the doors and both scrap arrays)
// sub_14036d610 -- dtor of an object holding two BSTArrays: releases every NiPointer-like element of the array at
// +0x28 (count at +0x38; refcount at obj+8, vtable slot 0 deleting-dtor on last release), frees both buffers and
// destroys the array members.
#include "polymorphic_object.h"
#include "types/PathingDoor.h"
#include "types/Struct_14036d610.h"
#include <intrin.h>
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
namespace {
struct MemG {
    void* p;
    ~MemG() { BSTArrayBase_dtor_e0ca0(p); }
};
}
extern "C" void sub_14036d610(Struct_14036d610* self) {
    MemG arrayGuard = {(char*)&self->unk18};  // src: GUESS (low) guard that frees the array at +0x18 on exit
    {
        unsigned* count = &self->unk38;  // src: GUESS (medium) element count of the array at +0x28
        MemG countGuard = {count};  // src: GUESS (low) guard for the count member
        long long* elements = (long long*)self->unk28;  // src: GUESS (medium) element buffer
        if (elements) {
            if (*count != 0) {
                unsigned long long remaining = *count;  // src: GUESS (medium) elements left to release
                do {
                    PathingDoor* obj = (PathingDoor*)*elements;  // src: GUESS (medium) refcounted element [retyped obj -> PathingDoor: GUESS (confidence: medium), read off the code]
                    if (obj) {
                        // release our reference; delete the element when the count drops to zero
                        if (_InterlockedExchangeAdd((long*)&obj->_refCount, -1) == 1)
                            ((PolymorphicObject*)obj)->DeletingDtor(1);
                    }
                    elements = elements + 1;
                    remaining = remaining - 1;
                } while (remaining != 0);
            }
            BSScrapArrayAllocator_Deallocate(&self->unk20);
            *count = 0;
        }
    }
    if (self->unk08 != 0) {
        BSScrapArrayAllocator_Deallocate(self);
        self->unk18 = 0;
    }
}
