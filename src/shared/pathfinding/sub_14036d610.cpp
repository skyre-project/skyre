// name: BSScrapNavmeshInfoPath::~BSScrapNavmeshInfoPath  // src: GUESS (confidence: high) (always paired with BSScrapNavmeshInfoPath's constructor; releases the doors and both scrap arrays)
// sub_14036d610 -- dtor of an object holding two BSTArrays: releases every NiPointer-like element of the array at
// +0x28 (count at +0x38; refcount at obj+8, vtable slot 0 deleting-dtor on last release), frees both buffers and
// destroys the array members.
#include "polymorphic_object.h"
#include "types/PathingDoor.h"
#include "types/BSScrapNavmeshInfoPath.h"
#include <intrin.h>
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
namespace {
struct MemG {
    void* p;
    ~MemG() { BSTArrayBase_dtor_e0ca0(p); }
};
}
extern "C" void sub_14036d610(BSScrapNavmeshInfoPath* self) {
    MemG arrayGuard = {(char*)&self->navmeshInfoCount};  // src: GUESS (low) guard that frees the array at +0x18 on exit
    {
        unsigned* count = &self->portalCount;  // src: GUESS (medium) element count of the array at +0x28
        MemG countGuard = {count};  // src: GUESS (low) guard for the count member
        long long* elements = (long long*)self->portals;  // src: GUESS (medium) element buffer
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
            BSScrapArrayAllocator_Deallocate(&self->portalArray);
            *count = 0;
        }
    }
    if (self->navmeshInfos != 0) {
        BSScrapArrayAllocator_Deallocate(self);
        self->navmeshInfoCount = 0;
    }
}
