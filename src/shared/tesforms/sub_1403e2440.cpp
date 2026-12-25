// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds heap allocator functor on self, forwards self+0x10 and capacity to BSTArrayBase::ReserveSlot)
// sub_1403e2440: build BSTArray heap-allocator functor on stack and forward to sub_140ce0a20(self+0x10, &f, self->cap, 8)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct Functor {
    char* vt;
    char* owner;
};
}

extern "C" unsigned sub_1403e2440(clib::BSTArray<void>* self) {
    try {
        Functor f;  // src: GUESS (low) (stack allocator functor, only its shape is known)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
