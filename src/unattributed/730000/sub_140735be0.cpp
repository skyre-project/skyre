// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds allocator functor from this, forwards this+0x10, capacity, and alignment 0x10 to ReserveSlot)
// sub_140735be0: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20 with this+0x10, the functor, this->cap (+8), and 0x10.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_140735be0(clib::BSTArray<void>* self /* src: GUESS (high) (comment says this) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium) (stack-built allocator functor)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = self;
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
