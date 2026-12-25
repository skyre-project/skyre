// name: BSTArrayBase::ReallocateToCapacity  // src: GUESS (confidence: low) (builds allocator functor, passes array's own capacity to ReserveSlot with element size 8)
// Thunk: builds BSTArrayAllocatorFunctor on stack (vt, owner=a1) and calls sub_140ce0a20(a1+0x10, &f, a1->cap, 8) under an EH frame.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void** vt;  // src: GUESS (medium) allocator functor vtable
    char* owner;  // src: GUESS (medium) array the functor allocates for
};
}

extern "C" unsigned sub_140154400(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctorLocal f;  // src: GUESS (low) stack-built allocator functor
    try {
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
