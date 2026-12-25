// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over array a1, forwards capacity to BSTArrayBase::ReserveSlot)
// sub_1402d4070: builds a stack allocator functor {vtbl, a1} and calls sub_140ce0a20(a1+0x10, &f, a1->+8, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct FunctorSlot {
    void** vt;  // src: GUESS (medium) (functor vtable pointer, loaded from DAT_1417e16e8)
    char* self;  // src: GUESS (medium) (array the functor allocates for)
};
}

extern "C" unsigned sub_1402d4070(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        FunctorSlot functor;  // src: GUESS (medium) (stack allocator passed by address to ReserveSlot)
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
