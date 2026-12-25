// name: BSTArray<uint32>::SetAt  // src: GUESS (confidence: medium) (grows array via helper sub_140ce0ab0 when needed, then stores value at index, returns success)
// sub_14090d5b0: BSTArray<uint32> set-at-index via grow helper sub_140ce0ab0; returns success flag.
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
    AllocFunctor(char* s) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), self(s) {}
    ~AllocFunctor() {}
};
}

extern "C" bool sub_14090d5b0(clib::BSTArray<void>* self, unsigned index /* src: GUESS (medium) element index */, unsigned* value /* src: GUESS (medium) pointer to value to store */) {
    bool ok;  // src: GUESS (medium) success flag returned by grow helper
    try {
        AllocFunctor allocator(((char*)self));  // src: GUESS (low) allocator functor passed to grow helper
        ok = BSTArrayBase_InsertUninitialized(&self->size, &allocator, self->data,
                                              self->capacity, index, 4);
        if (ok) {
            char* data = (char*)self->data;  // src: GUESS (medium) array element storage
            unsigned elemValue = *value;  // src: GUESS (medium) value to store
            *(unsigned*)(data + 4 * (uint64_t)index) = elemValue;
        }
    } catch (...) {
        throw;
    }
    return ok;
}
