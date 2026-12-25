// name: BSTArray::ReserveCapacity  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot, passes a1->capacity and a1+0x10 size pointer with a stack allocator)
// sub_140662520: builds a stack allocator functor {vtbl 0x1417e16e8, a1} and forwards to sub_140ce0a20(a1+0x10, &functor, a1->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct FunctorSlot {
    void* vt;
    char* self;
};
}

extern "C" unsigned sub_140662520(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    FunctorSlot allocator;  // src: GUESS (medium) stack functor wrapping the array
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.self = (char*)array;
    try {
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
