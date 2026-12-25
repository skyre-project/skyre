// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over array, forwards capacity and size field to BSTArrayBase::ReserveSlot)
// Builds a stack allocator functor {vtbl, owner} and forwards a1+0x10 / a1->[+8] / 8 to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct FunctorObj {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_14039a710(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        FunctorObj functor;  // src: GUESS (medium) stack allocator functor
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
