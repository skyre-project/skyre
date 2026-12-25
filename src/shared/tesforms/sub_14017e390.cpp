// name: BSTArray16_Grow  // src: GUESS (confidence: medium) (thin wrapper passing array+0x18 and capacity mask to BSTArrayBase::ReserveSlot with element size 0x1)
// sub_14017e390: BSTArray<16> capacity-masked grow call via BSTArrayAllocatorFunctor on a1+0x18.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417eab50[];

namespace {
struct AllocFunctor {
    void* vt;
    unsigned* self;
};
}

extern "C" unsigned sub_14017e390(unsigned* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16_vftable;
        allocFunctor.self = array;
        // size lives at array[0]; the data-size field sits at +0x18 (array + 6)
        return BSTArrayBase_AddUninitialized(array + 6, &allocFunctor, *array & 0x7FFFFFFFu, 0x10);
    } catch (...) {
        throw;
    }
}
