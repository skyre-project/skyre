// name: BSScrapArray::Grow  // src: GUESS (confidence: low) (thin wrapper building a BSScrapArrayAllocator functor over this and calling BSTArrayBase::ReserveSlo)
// sub_1402b64f0: builds a stack BSScrapArrayAllocator functor over `this` and forwards to sub_140ce0a20(this+0x18, &f, this->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct Functor {
    const void* vt;
    char* self;
};
}

extern "C" unsigned sub_1402b64f0(clib::BSScrapArray<void>* self /* src: GUESS (high) */) {
    try {
        Functor allocator;  // src: GUESS (medium) stack functor passed by address
        allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocator.self = (char*)self;
        // size field at +0x18, capacity at +0x10, arg 8 is the element size
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
