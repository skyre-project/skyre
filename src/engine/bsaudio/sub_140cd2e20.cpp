// name: BSTArray<BSGameSound *,BSTSmallArrayHeapAllocator<32> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@PEAVBSGameSound@@V?$BSTSmallArrayHeapAllocator@$0CA@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 14.2, 6.5 above the next one)
// sub_140cd2e20: builds BSTArrayAllocatorFunctor on stack and calls sub_140ce0a20(a1+0xA, &f, *a1&0x7FFFFFFF, 8)
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
struct AllocFunctor {
    void* vt;
    unsigned* self;
};
}

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417ff7a0[];

extern "C" unsigned sub_140cd2e20(unsigned* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (medium) allocator functor passed to ReserveSlot
        f.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_32_vftable;
        f.self = arr;
        unsigned cap = *arr & 0x7FFFFFFFu;  // src: GUESS (medium) low 31 bits of header are the capacity
        return BSTArrayBase_AddUninitialized(arr + 0xA, &f, cap, 8);
    } catch (...) {
        throw;
    }
}
