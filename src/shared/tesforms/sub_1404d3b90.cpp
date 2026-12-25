// name: BSTArray_ReserveOneSlot  // src: GUESS (confidence: medium) (builds allocator functor on stack, forwards this+0x10 count and capacity to ReserveSlot with element)
// sub_1404d3b90: build BSTArrayAllocatorFunctor {vtbl, owner} on stack, call sub_140ce0a20(&a1->+0x10, &f, a1->+8, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_1404d3b90(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium) stack allocator functor
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = self;
        return BSTArrayBase_AddUninitialized((char*)self + 0x10, &functor,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
