// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a heap-allocator functor on self, passes self+0x10 and capacity to BSTArrayBase::ReserveSlot)
// sub_1407dfd30: builds a BSTArrayHeapAllocator functor on the stack and forwards to sub_140ce0a20 (array alloc with self+0x10, cap at self+8, arg 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct Functor {
    void** vt;
    char* owner;
};
}

extern "C" __int64 sub_1407dfd30(clib::BSTArray<void>* self) {
    try {
        Functor f;
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
