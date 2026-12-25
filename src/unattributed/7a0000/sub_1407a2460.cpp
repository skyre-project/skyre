// name: BSTArray<BSFixedString,BSTSmallArrayHeapAllocator<40> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@VBSFixedString@@V?$BSTSmallArrayHeapAllocator@$0CI@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 17.2, 4.4 above the next one)
// sub_1407a2460: cloned from sub_140fc8150 (same instruction shape; address references re-pointed by shapeclone.py)
// Calls BSTArray grow helper with a stack allocator functor (vtable + owner) at a1+0x30, cap = *a1 & 0x7FFFFFFF, arg 8.
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_14192fbd0[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void* vt;  // src: GUESS (medium) (functor vtable pointer)
    unsigned* owner;  // src: GUESS (medium) (array header that owns the allocation)
};
}

// The array header is { capacity, ..., allocator functor at +0x30 }; a1+0xC is the size field.
extern "C" __int64 sub_1407a2460(unsigned* arrayHeader /* src: GUESS (medium) */) {
    AllocFunctorLocal f;  // src: GUESS (medium) (stack allocator functor passed to the grow helper)
    try {
        f.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_40_vftable;
        f.owner = arrayHeader;
        return BSTArrayBase_AddUninitialized(arrayHeader + 0xC, &f, *arrayHeader & 0x7FFFFFFF, 8u);
    } catch (...) {
        throw;
    }
}
