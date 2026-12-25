// name: BSTArray<unsigned char,BSTSmallArrayHeapAllocator<4> >::AddUninitialized  // src: LE_MAP (?AddUninitialized@?$BSTArray@EV?$BSTSmallArrayHeapAllocator@$03@@@@AAEIXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Calls sub_140ce0a20 with a stack BSTArrayAllocatorFunctor over arr (cap = *arr & 0x7FFFFFFF, arg 1).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1418c03e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    unsigned* owner;
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140439060(unsigned* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (medium)
        f.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_4_vftable;
        f.owner = arr;
        unsigned cap = *arr & 0x7FFFFFFFu;  // src: GUESS (high) capacity bits masked from first dword
        return BSTArrayBase_AddUninitialized(arr + 4, &f, cap, 1);
    } catch (...) {
        throw;
    }
}
