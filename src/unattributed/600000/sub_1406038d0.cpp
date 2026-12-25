// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (forwards array at +0x10 and capacity at +8 to ReserveSlot with a local allocator)
// sub_1406038d0: forwards this->arr (a1+0x10) with cap=*(a1+8), arg 0x1c, via a local BSTArray allocator functor.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_1406038d0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    AllocFunctor alloc;  // src: GUESS (medium) local allocator functor passed to sub_140ce0a20
    alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    alloc.self = self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &alloc,
                                             self->capacity, 0x1c);
    } catch (...) {
        throw;
    }
}
