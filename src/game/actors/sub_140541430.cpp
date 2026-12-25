// name: BSScrapArray::Init  // src: GUESS (confidence: medium) (builds a scrap-allocator functor on the array and calls BSTArrayBase::ReserveSlot with the array's c)
// sub_140541430: BSTArrayAllocatorFunctor<BSScrapArrayAllocator> init; forwards to sub_140ce0a20(a1+0x18, &functor, a1->cap@0x10, 0x10)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapAllocFunctor {
    void** vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" __int64 sub_140541430(__int64 self /* src: GUESS (medium) */) {
    clib::BSScrapArray<void>* base = (clib::BSScrapArray<void>*)self;  // src: GUESS (medium) — byte view of the owning array object
    try {
        ScrapAllocFunctor functor;  // src: GUESS (medium)
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.arr = (void*)self;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&base->size, &functor, base->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
