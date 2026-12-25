// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds an allocator functor and forwards array size +0x18 and cap +0x10 to BSTArrayBase::ReserveSlot)
// sub_1404c8be0: builds a scrap-array allocator functor on the stack and calls sub_140ce0a20(a1+0x18, functor, a1->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFn {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_1404c8be0(clib::BSScrapArray<void>* self /* src: GUESS (medium) object whose +0x18 holds the scrap-array size and +0x10 the cap */) {
    try {
        AllocFn allocFn;  // src: GUESS (medium) functor passed to the scrap-array allocator
        allocFn.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFn.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocFn, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
