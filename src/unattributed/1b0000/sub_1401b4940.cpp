// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds heap allocator functor, forwards this+0x10 and capacity to ReserveSlot)
// Builds a heap-allocator functor on the stack and forwards to sub_140ce0a20(this+0x10, &functor, this->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};
}

extern "C" unsigned sub_1401b4940(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
