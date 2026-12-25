// name: BSTArray::ReserveCapacity  // src: GUESS (confidence: low) (builds allocator functor, forwards this+0x10 and capacity to BSTArrayBase::ReserveSlot)
// sub_14062e590: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20(this+0x10, &functor, this->cap, 0x10).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void** vt;
    char* self;
};
}

extern "C" unsigned sub_14062e590(clib::BSTArray<void>* self /* src: GUESS (high) (the code uses this+0x10 as the array data) */) {
    try {
        AllocFunctor f;  // src: GUESS (low) (functor passed by address to ReserveSlot)
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &f,
                                             self->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
