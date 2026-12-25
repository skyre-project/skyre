// name: BSTArray_ReserveCapacity  // src: GUESS (confidence: medium) (builds heap-allocator functor from array, forwards size field and capacity to BSTArrayBase::ReserveS)
// sub_14092ea40: builds a BSTArrayHeapAllocator functor on the stack and forwards a1+0x10, a1->cap, and 0x10 to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_14092ea40(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        struct Functor {
            void** vt;
            char* self;
        } functor;  // src: GUESS (medium)
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = (char*)array;
        // size field sits at +0x10 past the array header; the functor is the heap allocator
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
