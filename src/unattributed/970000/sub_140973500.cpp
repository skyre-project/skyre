// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds BSScrapArray allocator functor over self, forwards capacity at self+0x10 to ReserveSlot with )
// Thin wrapper: builds a BSScrapArrayAllocator functor over self and calls sub_140ce0a20(self+0x18, &f, *(self+0x10), 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    __forceinline ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140973500(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &f,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
