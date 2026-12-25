// name: clib::BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over the array, forwards a1+0x10 and capacity to ReserveSlot)
// sub_14076a100: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20(a1+0x10, functor, a1->cap, 8).
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
struct AllocFunctor {
    void** vt;
    char* owner;
};
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_14076a100(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (medium) stack allocator functor bound to the array
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
