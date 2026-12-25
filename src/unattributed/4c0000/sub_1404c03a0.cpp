// name: BSTScrapArray_UInt16::PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot with element size 2, then stores the WORD at data[index])
// sub_1404c03a0: scrap-array push of a WORD via BSTArrayAllocatorFunctor, stores *a2 at data[idx] if idx != -1
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_1404c03a0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, unsigned short* srcValue /* src: GUESS (medium) */) {
    AllocFunctor allocFunctor;  // src: GUESS (medium)
    unsigned index;  // src: GUESS (medium)
    try {
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.owner = self;
        // grow/allocate through the functor; returns the slot index or -1
        index = BSTArrayBase_AddUninitialized(&self->size, &allocFunctor,  // src: GUESS (low)
                                              self->capacity, 2);
    } catch (...) {
        throw;
    }
    if (index != 0xFFFFFFFFu)
        ((unsigned short*)self->data)[(size_t)index] = *srcValue;
    return index;  // src: GUESS (low)
}
