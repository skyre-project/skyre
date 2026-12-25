// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, stores the value at index, returns index or -1)
// Finds/allocates a slot in a BSTArray via sub_140ce0a20 and stores *a2 into it; returns the slot index (or -1).
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" long long sub_1407698d0(clib::BSTArray<void>* self, s64* value_ptr /* src: GUESS (medium) */) {
    try {
        void* alloc_ctx[4];  // src: GUESS (medium)
        alloc_ctx[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        alloc_ctx[1] = self;
        unsigned slot_index = BSTArrayBase_AddUninitialized(&self->size, alloc_ctx, self->capacity, 8);  // src: GUESS (medium)
        if (slot_index != 0xFFFFFFFFu)
            ((long long*)(*(char**)self))[slot_index] = *value_ptr;
        return slot_index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
