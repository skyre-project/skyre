// name: BSTArray_ReserveElements8  // src: GUESS (confidence: medium) (builds allocator functor from a1, forwards array data and capacity to ReserveSlot with elem size 8)
// sub_140662660: builds a BSTArrayAllocatorFunctor on the stack and forwards a1's array fields to sub_140ce0a20 (elem size 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
namespace {
struct FunctorLocal {
    void** vt;
    char* self;
};
}
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140662660(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    FunctorLocal functor;  // src: GUESS (medium) (allocator functor on the stack)
    try {
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
