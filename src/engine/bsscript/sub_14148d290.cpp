// name: BSScrapArray::Grow  // src: GUESS (confidence: medium) (builds a scrap-allocator functor on self, forwards array at +0x18 and capacity at +0x10 to BSTArrayB)
// sub_14148d290: forward a stack BSScrapArrayAllocator functor (vtbl DAT_1417efb40, self=a1) to sub_140ce0a20 with array at a1+0x18, cap at a1+0x10, arg 0x10.
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapAllocFunctor {
    void* vt;
    void* self;
};
}

extern "C" __int64 sub_14148d290(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapAllocFunctor f;  // src: GUESS (medium)
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.self = self;
        unsigned cap = self->capacity;  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&self->size, &f, cap, 0x10);
    } catch (...) {
        throw;
    }
}
