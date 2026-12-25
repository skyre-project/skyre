// name: BSTArray<uint32>::SetAt  // src: GUESS (confidence: medium) (grows the array via helper to reach index, then stores value at data[index])
// sub_140861340: cloned from sub_14090d5b0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140861340: BSTArray<uint32> set-at-index via grow helper sub_140ce0ab0; returns success flag.
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0: BSTArrayBase::InsertSlot

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
    AllocFunctor(char* s) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), self(s) {}
    ~AllocFunctor() {}
};
}

extern "C" bool sub_140861340(clib::BSTArray<void>* self, unsigned index /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */) {
    bool ok;  // src: GUESS (high)
    try {
        AllocFunctor allocator(((char*)self));  // src: GUESS (medium)
        // the grow helper may reallocate the buffer, so the data pointer is re-read below
        ok = BSTArrayBase_InsertUninitialized(&self->size, &allocator, self->data,
                                              self->capacity, index, 4);
        if (ok) {
            char* data = (char*)self->data;  // src: GUESS (high)
            unsigned elem = *value;  // src: GUESS (medium)
            *(unsigned*)(data + 4 * (uint64_t)index) = elem;
        }
    } catch (...) {
        throw;
    }
    return ok;
}
