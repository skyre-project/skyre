// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds a stack allocator functor, then forwards this+0x18, this+0x10 and 0x40 to BSTArrayBase::Reser)
// sub_140c40a80: cloned from sub_14121fab0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140c40a80: builds a BSScrapArray allocator functor on the stack and calls sub_140ce0a20 with this+0x18 / this+0x10 / 0x40.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417efb40[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" long long sub_140c40a80(clib::BSScrapArray<void>* self /* src: GUESS (high) (raw byte base of thisAddr, offsets 0x10/0x18 used) */) {
    AllocFunctor allocator;  // src: GUESS (high) (stack functor passed as IAllocatorFunctor*)
    allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocator.owner = self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &allocator,
                                             self->capacity, 0x40u);
    } catch (...) {
        throw;
    }
}
