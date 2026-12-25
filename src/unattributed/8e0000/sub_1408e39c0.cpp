// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on stack, forwards array capacity and 0x28 elem size to BSTArrayBase::Reser)
// sub_1408e39c0: cloned from sub_1401122a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1408e39c0: builds a BSTArray allocator functor on the stack and forwards to sub_140ce0a20 (BSTArrayBase::ReserveSlot) with elem size 0x28.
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

extern "C" unsigned sub_1408e39c0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor,
                                             array->capacity, 0x28);
    } catch (...) {
        throw;
    }
}
