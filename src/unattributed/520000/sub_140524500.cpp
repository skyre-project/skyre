// name: BSTArray<NiPoint3,BSTSmallArrayHeapAllocator<108> >::AddUninitialized  // src: LE_MAP (?AddUninitialized@?$BSTArray@VNiPoint3@@V?$BSTSmallArrayHeapAllocator@$0GM@@@@@AAEIXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Thunk: builds BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<108>> on stack and calls sub_140ce0a20 on a1+0x78.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1418e4030[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    unsigned* self;
};
}

extern "C" unsigned sub_140524500(unsigned* arr /* src: GUESS (low) */) {
    try {
        AllocFunctor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_108_vftable;
        allocFunctor.self = arr;
        unsigned cap = *arr & 0x7FFFFFFFu;  // src: GUESS (high) (masks the top bit of the stored header word)
        return BSTArrayBase_AddUninitialized(arr + 0x1E, &allocFunctor, cap, 12u);
    } catch (...) {
        throw;
    }
}
