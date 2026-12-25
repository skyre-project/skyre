// name: ReserveScrapArrayStorage  // src: GUESS (confidence: medium) (builds BSScrapArrayAllocator on stack, passes owner+0x18 array and owner+0x10 capacity to ReserveSlo)
// Builds a BSTArrayAllocatorFunctor (BSScrapArrayAllocator) on the stack and forwards to sub_140ce0a20 with the array at a1+0x18 and capacity at a1+0x10.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_14105c950(clib::BSScrapArray<void>* owner /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (high)
        allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocator.self = owner;
        // Array lives at +0x18, capacity at +0x10 of the owner.
        return BSTArrayBase_AddUninitialized(&owner->size, &allocator, owner->capacity, 8u);
    } catch (...) {
        throw;
    }
}
