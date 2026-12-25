// name: BSTArray::Allocate  // src: GUESS (confidence: medium) (builds allocator functor from self, forwards this+0x10, capacity, and element size 8 to ReserveSlot)
// BSTArray-style allocate: functor on stack, forwards this+0x10 / this+8 / 8 to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" __int64 sub_1402859f0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocFunctor;  // src: GUESS (low) stack functor passed to allocator
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = self;
        return BSTArrayBase_AddUninitialized((unsigned*)((__int64)self + 0x10), &allocFunctor,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
