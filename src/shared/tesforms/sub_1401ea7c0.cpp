// name: BSScrapArray::ReserveSlot  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot using self+0x18 as size, self+0x10 as capacity, and a scrap-allocato)
// sub_1401ea7c0: builds BSScrapArrayAllocator functor on stack and calls sub_140ce0a20(self+0x18, &f, *(self+0x10), 1).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapAllocFunctor {
    void* vt;
    char* owner;
};
}

extern "C" __int64 sub_1401ea7c0(clib::BSScrapArray<void>* self /* src: GUESS (high) (the same object is read at +0x10 and +0x18) */) {
    try {
        ScrapAllocFunctor f;  // src: GUESS (medium) (stack functor passed as allocator)
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 1);
    } catch (...) {
        throw;
    }
}
