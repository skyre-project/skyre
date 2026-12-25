// name: BSScrapArray::SetAtGrow  // src: GUESS (confidence: low) (grows backing store via allocator functor, then copies 8-byte value into slot at index)
// sub_140923bd0: grow-if-needed BSScrapArray slot store of an 8-byte element (returns success flag)
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417efb40[];

namespace {
struct Functor {
    void* vt;
    void* self;
};  // src: GUESS (low)
}

extern "C" bool sub_140923bd0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */) {
    Functor f;  // src: GUESS (low)
    f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.self = self;
    // grow the backing store if needed, then store the element at index
    bool success = BSTArrayBase_InsertUninitialized(&self->size, &f, self->data, self->capacity, index, 8);  // src: GUESS (low)
    if (success) {
        u64 idx = index;  // src: GUESS (medium)
        unsigned* slot = (unsigned*)(&((unsigned long long*)self->data)[idx]);  // src: GUESS (medium)
        slot[0] = value[0];
        slot[1] = value[1];
    }
    return success;  // src: GUESS (low)
}
