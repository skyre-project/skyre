// name: BSTArray_Insert  // src: GUESS (confidence: medium) (builds BSTArrayAllocatorFunctor, passes count/data/cap at +0x10/+0/+8, elem size 0x18, forwards to i)
// sub_140cf2ac0: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0ab0 (array insert/grow with elem size 0x18).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFn {
    void* vt;
    void* self;
    ~AllocFn() {}
};
}

// Insert/grow helper for a 0x18-byte element array; arr holds data/count/cap at +0/+0x10/+8.
extern "C" char sub_140cf2ac0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    AllocFn f;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = arr;
    return BSTArrayBase_InsertUninitialized(&arr->size, &f, arr->data, arr->capacity, index, 0x18);
}
