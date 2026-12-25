// name: BSTArray_ReserveCapacity  // src: GUESS (confidence: medium) (builds allocator functor, calls ReserveSlot on this+0x10 with cap at +8, element size 8)
// sub_1401c79e0: builds a BSTArrayAllocatorFunctor on stack and calls sub_140ce0a20(this+0x10, &f, this->cap@+8, 8)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void** vt;
    void* owner;
};
}

extern "C" long long sub_1401c79e0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (low)
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
