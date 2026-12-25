// name: BSScript_ReserveArrayStorage  // src: GUESS (confidence: low) (builds allocator functor, passes self+0x10 array and self+8 capacity to ReserveSlot)
// sub_140384e70: build BSTArrayAllocatorFunctor on stack {vt, a1}, call sub_140ce0a20(a1+0x10, &f, *(uint*)(a1+8), 0x10) under an EH frame.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140384e70(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (low) (stack allocator functor passed by address)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size,
                                             &f,
                                             self->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
