// name: BSTArray::Grow  // src: GUESS (confidence: medium) (builds a heap allocator functor and forwards array capacity, size field and element size 8 to Reserv)
// sub_14071d3b0: builds a BSTArrayHeapAllocator functor on the stack and calls sub_140ce0a20(a1+0x10, &functor, a1->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct Fn {
    void** vt;
    char* owner;
};
}

extern "C" unsigned sub_14071d3b0(clib::BSTArray<void>* array /* src: GUESS (medium) array being grown */) {
    try {
        Fn functor;  // src: GUESS (medium) allocator functor passed to the array grow call
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = (char*)array;
        // size field sits at +0x10; capacity is passed alongside element size 8
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
