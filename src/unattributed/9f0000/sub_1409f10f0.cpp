// name: BSTArray::Grow  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot with a stack allocator functor over a1 and element size 8)
// Thunk: builds a stack BSTArrayAllocatorFunctor {vtbl, owner=a1} and forwards to sub_140ce0a20(a1+0x10, &f, a1->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (medium) (functor vtable pointer)
    void* owner;  // src: GUESS (medium) (array that the allocator serves)
};
}

extern "C" unsigned sub_1409f10f0(clib::BSTArray<void>* self /* src: GUESS (medium) (array being grown) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium) (stack functor passed to ReserveSlot)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = self;
        // Element size 8 is passed as the last argument; capacity comes from the array itself.
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
