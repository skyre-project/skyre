// name: BSScrapArray::Reserve  // src: GUESS (confidence: low) (builds a scrap-allocator functor on self, passes self+0x18 size and self+0x10 capacity to ReserveSlo)
// sub_1401ec4b0: build BSScrapArrayAllocator functor {vtbl, a1} and call sub_140ce0a20(a1+0x18, &f, a1->cap, 8) under an EH frame.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapAllocFunctor {
    void** vt;
    char* owner;
    ~ScrapAllocFunctor() {}
};
}

extern "C" unsigned sub_1401ec4b0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapAllocFunctor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.owner = (char*)self;
        // size field at +0x18, capacity at +0x10 of the owner
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
