// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (passes header-masked capacity and allocator functor to BSTArrayBase::ReserveSlot; array-growth wrapp)
// sub_1407a23e0: BSTArray-style allocator call on a1+8 with cap = *a1 & 0x7FFFFFFF, arg 8.
#include "global_names.h"  // global names
extern "C" char DAT_1418de258[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    unsigned* self;
    AllocFunctor(unsigned* p) : vt(BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_24_vftable), self(p) {}
    ~AllocFunctor() {}
};
}

// cap is the low 31 bits of the header word at *array (high bit is a flag)
extern "C" unsigned sub_1407a23e0(unsigned* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor f(array);
        return BSTArrayBase_AddUninitialized(array + 8, &f, *array & 0x7FFFFFFFu, 8);
    } catch (...) {
        throw;
    }
}
