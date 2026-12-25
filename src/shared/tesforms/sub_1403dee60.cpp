// name: BSTArray::PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores the 8-byte value at data[slot])
// sub_1403dee60: allocate next array slot via allocator functor and store *val into it
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct HeapFunctor {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_1403dee60(clib::BSTArray<void>* self, u64* value /* src: GUESS (medium) */) {
    try {
        HeapFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = (char*)self;
        // allocator callback grows the array; returns the new slot index or -1 on failure
        unsigned slot = BSTArrayBase_AddUninitialized(&self->size, &allocator,  // src: GUESS (low)
                                                      self->capacity, 8);  // src: GUESS (medium)
        if (slot != 0xFFFFFFFFu)
            ((unsigned long long*)*(char**)&self->data)[slot] = *value;
        return slot;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
