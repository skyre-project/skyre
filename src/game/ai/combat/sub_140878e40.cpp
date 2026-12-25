// name: BSScrapArray::Reserve  // src: GUESS (confidence: low) (builds a scrap allocator functor, forwards self+0x10 capacity and self+0x18 size to ReserveSlot)
// sub_140878e40: builds a stack BSScrapArray allocator functor and forwards to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapFunctor {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_140878e40(clib::BSScrapArray<void>* self /* src: GUESS (low) */) {
    ScrapFunctor f;  // src: GUESS (medium) allocator functor holding the vtable and owner
    f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.owner = (char*)self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
