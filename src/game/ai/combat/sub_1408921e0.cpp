// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds BSScrapArrayAllocator functor, forwards this+0x10 capacity and this+0x18 size to ReserveSlot)
// Builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on this->+0x18 with cap this->+0x10.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_1408921e0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    ScrapFunctor functor;  // src: GUESS (medium)
    functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    functor.owner = self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &functor,
                                             self->capacity, 0x20);
    } catch (...) {
        throw;
    }
}
