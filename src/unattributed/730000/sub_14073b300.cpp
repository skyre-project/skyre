// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds stack allocator functor from self, forwards self->capacity and elem size 8 to ReserveSlot)
// sub_14073b300: builds a stack allocator functor {vt, owner=self} and calls sub_140ce0a20(self+0x10, &allocator, self->capacity, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void** vt;  // vtable pointer for the functor
    char* owner;  // array the functor was built from
};
}

extern "C" void sub_14073b300(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium) stack functor passed to the callee
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = (char*)self;
        BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
