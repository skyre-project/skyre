// name: AIProcess::ReserveElementArray  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot on self+0x18 with capacity self+0x10 and element size 0x2C)
// Calls sub_140ce0a20 with a1+0x18 array, a scrap-array allocator functor, cap=[a1+0x10], arg 0x2c.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void** vt;  // src: GUESS (low)
    void* owner;  // src: GUESS (low)
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140794b70(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    AllocFunctor f;  // src: GUESS (low)
    f.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.owner = self;
    try {
        // Reserve a slot in the array at self+0x18, sized from self+0x10.
        return BSTArrayBase_AddUninitialized(&self->size, &f,
                                             self->capacity, 0x2C);
    } catch (...) {
        throw;
    }
}
