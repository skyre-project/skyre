// name: ReserveOwnerArray  // src: GUESS (confidence: low) (builds a scrap-allocator functor on the stack, then calls the array reserve routine on self+0x18 usi)
// Builds a BSScrapArrayAllocator functor {vtbl, owner} on the stack and calls sub_140ce0a20 for the object's array at +0x18 with cap 0x60.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct AllocFunctorLocal {
    void** vt;
    char* owner;
    ~AllocFunctorLocal() {}
};
}

extern "C" unsigned sub_14123e5e0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocator;  // src: GUESS (medium)
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocator.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 0x60);
    } catch (...) {
        throw;
    }
}
