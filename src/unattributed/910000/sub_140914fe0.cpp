// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a heap allocator functor over self, then passes self+0x10 and capacity to BSTArrayBase::Reser)
// sub_140914fe0: builds a BSTArrayHeapAllocator functor on stack and calls sub_140ce0a20(this+0x10, &f, this->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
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

extern "C" __int64 sub_140914fe0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    AllocFunctor functor;  // src: GUESS (medium)
    try {
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = self;
        return BSTArrayBase_AddUninitialized((char*)self + 0x10, &functor,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
