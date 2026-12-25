// name: BSScrapArray::Reserve  // src: GUESS (confidence: low) (builds a scrap-allocator functor, reads capacity at +0x10 and size at +0x18, then calls the array re)
// sub_1414c96e0: build BSScrapArrayAllocator functor on stack and call array reserve/alloc helper
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void** vt;
    void* owner;
};
}

extern "C" unsigned sub_1414c96e0(clib::BSScrapArray<void>* self) {
    try {
        AllocFunctor f;
        f.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 0x10u);
    } catch (...) {
        throw;
    }
}
