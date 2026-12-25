// name: BSTArray_GrowElem28  // src: GUESS (confidence: low) (builds allocator functor on stack, forwards array capacity to ReserveSlot with elem size 0x28)
// sub_1405414b0: cloned from sub_1401122a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1405414b0: builds a BSTArray allocator functor on the stack and forwards to sub_140ce0a20 with elem size 0x28.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_1405414b0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor,
                                             array->capacity, 0x28);
    } catch (...) {
        throw;
    }
}
