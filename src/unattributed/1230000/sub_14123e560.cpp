// name: BSTArrayBase_Reserve  // src: GUESS (confidence: low) (forwards self+0x10 capacity and self+0x18 size to ReserveSlot with a stack allocator functor)
// Thunk: builds a stack BSTArrayAllocatorFunctor and forwards a1's array fields to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (medium) */, void* alloc /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;  // src: GUESS (medium) object whose array fields are forwarded
};
}

extern "C" unsigned sub_14123e560(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (medium) stack allocator functor
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8u);
    } catch (...) {
        throw;
    }
}
