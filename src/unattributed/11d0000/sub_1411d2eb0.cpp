// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds scrap-allocator functor from self, forwards size/capacity at +0x18/+0x10 to BSTArrayBase::Res)
// Builds a BSScrapArrayAllocator functor on the stack and forwards it with this+0x18/this+0x10 to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapArrayFunctor {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_1411d2eb0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapArrayFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.self = self;
        return BSTArrayBase_AddUninitialized(&self->size, &f,
                                             self->capacity, 8u);
    } catch (...) {
        throw;
    }
}
