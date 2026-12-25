// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on stack, forwards this+0x10 and capacity with element size 8 to BSTArrayBa)
// sub_140253990: builds a BSTArrayAllocatorFunctor on stack and calls sub_140ce0a20(this+0x10, &f, this->cap, 8)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

// Allocator functor lives on the stack; the call passes the array's size slot (+0x10), the functor, capacity, and element size 8.
extern "C" unsigned long long sub_140253990(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (low)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &f,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
