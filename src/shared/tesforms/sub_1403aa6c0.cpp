// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds heap allocator functor on stack, passes size at this+0x10 and capacity to BSTArrayBase::Reser)
// Builds a BSTArray heap-allocator functor on the stack and calls sub_140ce0a20 with this+0x10 / cap at this+8 / arg 8.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFn {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_1403aa6c0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFn f;  // src: GUESS (low)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = self;
        return BSTArrayBase_AddUninitialized((char*)self + 0x10, &f,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
