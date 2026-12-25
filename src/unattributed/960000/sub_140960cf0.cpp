// name: BSTArray::Reserve  // src: GUESS (confidence: low) (builds allocator functor over array, forwards array cap to ReserveSlot; wrapper shape only)
// sub_140960cf0: builds a stack BSTArray allocator functor {vtbl, array} and calls sub_140ce0a20(array+0x10, &functor, array->cap(+8), 0x10) under an EH frame.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct FunctorLocal {
    void** vt;
    char* self;
};
}

extern "C" unsigned sub_140960cf0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        FunctorLocal functor;  // src: GUESS (medium) allocator functor on the stack
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
