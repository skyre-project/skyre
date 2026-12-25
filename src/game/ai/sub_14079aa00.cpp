// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a stack allocator functor on the array, then forwards capacity and element size 8 to ReserveS)
// sub_14079aa00: builds a stack BSTArrayAllocatorFunctor {vtbl, owner} and forwards a1+0x10, [a1+8], 8 to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (low) (functor vtable pointer from DAT_1417e16e8)
    clib::BSTArray<void>* owner;  // src: GUESS (medium) (stored array pointer)
};
}

extern "C" unsigned sub_14079aa00(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium) (stack allocator functor)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
