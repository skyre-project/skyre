// name: bhkRagdollPenetrationUtil::Shutdown  // src: GUESS (confidence: low) (gated cleanup of self, zeroes +0x18 count, then tears down the member at +0x18)
// sub_141061450: if ([a1+8]) { sub_140ce11f0(a1); [a1+0x18]=0; } then sub_140ce0ca0(a1+0x18).
#include "types/bhkRagdollPenetrationUtil.h"

struct ScrapArray;
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0

extern "C" void sub_141061450(bhkRagdollPenetrationUtil* self /* src: GUESS (medium) */) {
    try {
        // +0x8 holds a pointer that gates the cleanup; +0x18 is the array-like field reset below
        if (*(void**)(&static_cast<BSIntrusiveRefCounted&>(*self))) {
            // sub_140ce11f0 is BSScrapArray::Clear
            BSScrapArrayAllocator_Deallocate(self);
            self->activeSystems.capacity = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->activeSystems.capacity);
    } catch (...) {
        throw;
    }
}
