// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds a scrap-allocator functor, passes self+0x18 array and self+0x10 capacity to ReserveSlot)
// sub_1403ebb50: builds a scrap-array allocator functor over a1 and calls sub_140ce0a20(a1+0x18, functor, a1->cap, 0x10).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* scrapArray /* src: GUESS (medium) */, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    const void* vt;
    void* owner;
    char pad[0x10];
    AllocFunctor(void* o) : vt(BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1403ebb50(clib::BSScrapArray<void>* self /* src: GUESS (low) */) {
    AllocFunctor allocFunctor(((void*)self));  // src: GUESS (medium) scrap-array allocator functor
    return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor,
                                         self->capacity, 0x10);
}
