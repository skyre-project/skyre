// name: BSAudio::ReserveScrapSlot  // src: GUESS (confidence: medium) (thin wrapper passing a1+0x18 array and a1+0x10 capacity to BSTArrayBase::ReserveSlot with a local al)
// sub_140cd2e60: forwards a1's scrap-array (a1+0x18, cap a1+0x10) to sub_140ce0a20 with a local allocator functor.
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorObj {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_140cd2e60(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctorObj f;
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = self;
        // Scrap array lives at +0x18 with its capacity at +0x10; no BSAudio member matches these offsets.
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
