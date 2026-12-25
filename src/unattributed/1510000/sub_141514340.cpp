// name: BSTArrayBase::ReserveWithCallback  // src: GUESS (confidence: low) (wraps self in a vtable functor and calls ReserveSlot with size at +0x18 and capacity at +0x10)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapFunctor {
    void* vt;
    void* owner;
};
}

// Wraps the object in a functor with a vtable from DAT_1417efb40 and passes it to the callee.
extern "C" unsigned sub_141514340(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    ScrapFunctor f;
    f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.owner = self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8u);
    } catch (...) {
        throw;
    }
}
