// name: BSTArray::Grow  // src: GUESS (confidence: medium) (builds a heap-allocator functor on the array and forwards to ReserveSlot using the array's capacity)
// sub_140467ed0: builds a BSTArrayHeapAllocator functor on the stack and forwards to sub_140ce0a20 with cap=a1[+8], arg=4.
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct FnObj {
    void* vt;
    clib::BSTArray<void>* self;  // src: GUESS (medium) (functor state points back to the array)
};
}

extern "C" unsigned sub_140467ed0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        FnObj f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = array;
        // size slot sits at +0x10 of the array; capacity is read from the array header
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 4);
    } catch (...) {
        throw;
    }
}
