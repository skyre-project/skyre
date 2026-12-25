// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot on self, passing self+0x10 and capacity with a heap allocator functo)
// Thunk: builds a stack BSTArrayHeapAllocator functor on self and calls sub_140ce0a20(self+0x10, &allocator, self->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct FnLocal {
    void** vt;
    char* owner;
};
}

extern "C" long long sub_1406bd0c0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        FnLocal allocator;  // src: GUESS (medium) allocator functor passed by address
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
