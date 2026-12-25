// name: BSTArray_ReserveCapacity  // src: GUESS (confidence: low) (wraps ReserveSlot, takes capacity from low 31 bits of count word)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_14192fb58[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    unsigned* self;
    unsigned long long pad[2];
    ~AllocFunctor() {}
};
}

// Grow BSTArray at arr+0x108 via allocator functor, cap = *arr & 0x7FFFFFFF, arg 0x20.
extern "C" unsigned sub_1407a22b0(unsigned* bsArray /* src: GUESS (medium) */) {
    AllocFunctor f;  // src: GUESS (medium) allocator functor holding the array
    f.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_256_vftable;
    f.self = bsArray;
    unsigned cap = *bsArray & 0x7FFFFFFFu;  // src: GUESS (high) low 31 bits of the count word
    return BSTArrayBase_AddUninitialized(bsArray + 0x42, &f, cap, 0x20);
}
