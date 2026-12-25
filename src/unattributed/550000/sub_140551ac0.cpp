// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds a BSScrapArrayAllocator functor, forwards this+0x18 and capacity this+0x10 to ReserveSlot)
// Thunk: builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on this+0x18 with capacity this+0x10.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapFunctor {
    void** vt;
    void* self;
};
}

extern "C" unsigned sub_140551ac0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapFunctor f = {(void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, (char*)self};
        return BSTArrayBase_AddUninitialized(&self->size, &f,
                                             self->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
