// name: BSScrapArray::ReserveCapacity  // src: GUESS (confidence: medium) (builds allocator functor owning self, forwards self+0x10 capacity and self+0x18 size to ReserveSlot)
// sub_1409a32f0: builds a scrap-array allocator functor for *a1 and forwards to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapFunctor {
    void* vt;
    void* owner;
    char pad[8];
    __forceinline ScrapFunctor(void* o) {
        vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        owner = o;
    }
};
}

extern "C" unsigned sub_1409a32f0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapFunctor f(((void*)self));
        return BSTArrayBase_AddUninitialized(&self->size,
                                             &f,
                                             self->capacity,
                                             0x10);
    } catch (...) {
        throw;
    }
}
