// sub_1407b6860: builds a scrap-array allocator functor {vtbl, self} and calls sub_140ce0a20(self+0x18, &f, self->+0x10, 0x10).
// name: ScrapArray::AllocateScrap  // src: GUESS (confidence: medium) (functor wraps self as allocator owner)
#include "types/_nested.h"
#include <windows.h>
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

extern "C" unsigned sub_1407b6860(clib::BSScrapArray<void>* self) {
    try {
        ScrapFunctor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor,
                                             self->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
