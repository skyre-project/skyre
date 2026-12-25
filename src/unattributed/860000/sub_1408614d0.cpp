// name: BSTArray_InsertUninitialized4  // src: GUESS (confidence: low) (builds BSTArrayAllocatorFunctor, passes count/cap/data at self+0x10/+8, elem size 4 to insert helper)
// Builds a BSTArrayAllocatorFunctor on the stack and forwards to the BSTArray insert/grow helper (elem size 4).
// sub_140ce0ab0 is known to be BSTArrayBase::InsertSlot (comment only).
#include "types/_nested.h"
#include <string.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

extern "C" bool sub_1408614d0(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    struct Functor {
        void* vt;
        char* self;
    };  // src: GUESS (medium) allocator functor layout
    Functor f;
    try {
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)self;
        return BSTArrayBase_InsertUninitialized(&self->size, &f, self->data, self->capacity, index, 4);
    } catch (...) {
        throw;
    }
}
