// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds scrap-allocator functor on self, forwards array at +0x18 and capacity at +0x10 to ReserveSlot)
// Thunk: builds BSScrapArrayAllocator functor on stack and calls array init on self+0x18.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned long long sub_140551b40(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    ScrapFunctor functor;  // src: GUESS (low)
    functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    functor.owner = self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size,
                                             &functor,
                                             self->capacity,
                                             0x18);
    } catch (...) {
        throw;
    }
}
