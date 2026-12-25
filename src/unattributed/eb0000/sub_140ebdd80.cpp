// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds heap allocator functor owned by array, forwards array size/capacity with element size 8 to Re)
// Builds a BSTArray heap-allocator functor on the stack and forwards to sub_140ce0a20 (element size 8).
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFn {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_140ebdd80(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFn allocator;  // src: GUESS (medium) stack functor passed by address
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
