// name: BSTArrayBase::ReserveWithAllocator  // src: GUESS (confidence: medium) (builds allocator functor from array, forwards array+0x10, capacity and 0x198 to ReserveSlot)
// BSTArrayAllocatorFunctor-backed array init thunk: forwards this+0x10, this+8, 0x198 to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void** vt;
    void* owner;
};
}

extern "C" __int64 sub_1405fd0d0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal functor;  // src: GUESS (medium)
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 0x198);
    } catch (...) {
        throw;
    }
}
