// name: BSTSmallArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor, forwards arr+0x30 size and masked capacity to BSTArrayBase::ReserveSlot)
// Builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20 (size at a1+0x30, cap = *a1 & 0x7FFFFFFF, arg 4).
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" char DAT_14192fbd0[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
namespace {
struct FunctorObj {
    void* vt;
    unsigned* self;
};
}
extern "C" unsigned long long sub_140946610(unsigned* arr /* src: GUESS (medium) */) {
    try {
        FunctorObj f;  // src: GUESS (medium)
        f.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_40_vftable;
        f.self = arr;
        unsigned cap = *arr & 0x7FFFFFFFu;  // src: GUESS (medium)
        // BSTSmallArray (40-byte inline buffer): size at +0x30. Retail add rcx, 0x30 -- Hex-Rays' `arr + 0xC` counts
        // unsigned elements; this passed arr + 3 (+0xC bytes)
        return BSTArrayBase_AddUninitialized(arr + 0xC, &f, cap, 4);
    } catch (...) {
        throw;
    }
}
