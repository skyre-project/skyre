// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor, forwards array fields at +0x10/+0x18 to BSTArrayBase::ReserveSlot with ele)
// Thunk: builds a BSScrapArray allocator functor (vtable + owner) on the stack and forwards a1's array fields to sub_140ce0a20 with arg 0x48.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapFunctor {
    void* vt;
    char* owner;
    ScrapFunctor(char* a) : vt(BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), owner(a) {}
    // no virtual destructor: its compiler vptr moved the retail {vtable, array} pair to +8
    ~ScrapFunctor() {}
};
}

extern "C" unsigned sub_141243d30(clib::BSScrapArray<void>* self /* src: GUESS (low) */) {
    ScrapFunctor allocator(((char*)self));  // src: GUESS (medium) allocator functor passed to the scrap-array routine
    return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 0x48u);
}
