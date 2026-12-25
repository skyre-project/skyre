// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds a BSScrapArrayAllocator functor over this, forwards capacity at this+0x10 to BSTArrayBase::Re)
// sub_1402d4270: builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on this+0x18 (cap at this+0x10, arg 4)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void** vt;  // src: GUESS (low) (functor vtable pointer, from DAT_1417efb40)
    char* owner;  // src: GUESS (medium) (the array object this functor allocates for)
};
}

extern "C" unsigned sub_1402d4270(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal f;  // src: GUESS (medium) (stack allocator functor passed to ReserveSlot)
        f.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 4);
    } catch (...) {
        throw;
    }
}
