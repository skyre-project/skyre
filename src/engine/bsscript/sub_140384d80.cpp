// name: BSTArray::Push  // src: GUESS (confidence: medium) (Reserves a slot via BSTArrayBase::ReserveSlot, stores the 8-byte *src at that index, returns index o)
// BSTArray append: allocate slot via functor, store *src at slot index, return index (or -1)
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_140384d80(clib::BSTArray<void>* self, u64* src /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = self;
        unsigned slotIndex = BSTArrayBase_AddUninitialized(&self->size, &allocator,  // src: GUESS (low)
                                                           self->capacity, 8);  // src: GUESS (medium)
        // -1 means the allocator failed to grow the array
        if (slotIndex != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)self))[slotIndex] = *src;
        return slotIndex;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
