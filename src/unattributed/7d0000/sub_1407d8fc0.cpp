// name: BSTArray::Reallocate  // src: GUESS (confidence: low) (builds a local allocator functor, passes array->capacity and a 0x28 element size to ReserveSlot)
// sub_1407d8fc0: builds a local BSTArrayAllocatorFunctor and forwards a1+0x10 / a1+8 / 0x28 to sub_140ce0a20.
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct FunctorObj {
    void* vt;
    void* owner;
};
}

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" int64_t sub_1407d8fc0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        FunctorObj functor;  // src: GUESS (medium) allocator functor on the stack
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = array;  // array itself is the owner the functor refers back to
        return BSTArrayBase_AddUninitialized(&array->size, &functor,
                                             array->capacity, 0x28);
    } catch (...) {
        throw;
    }
}
