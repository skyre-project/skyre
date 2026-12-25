// name: BSTArray<BSXAudio2DataSrc::StreamPacket *,BSTSmallArrayHeapAllocator<32> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@PEAUStreamPacket@BSXAudio2DataSrc@@V?$BSTSmallArrayHeapAllocator@$0CA@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 14.2, 4.4 above the next one)
// sub_140cdc920: build BSTArrayAllocatorFunctor on stack (vtbl 0x1417ff7a0, owner a1) and call sub_140ce0a20 with cap = *a1 & 0x7fffffff, arg 8.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417ff7a0[];

namespace {
struct ArrayAllocFunctor {
    void* vt;
    unsigned* self;
};
}

extern "C" unsigned sub_140cdc920(unsigned* owner /* src: GUESS (medium) */) {
    try {
        ArrayAllocFunctor f;  // src: GUESS (low)
        f.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_32_vftable;
        f.self = owner;
        unsigned cap = *owner & 0x7FFFFFFFu;  // src: GUESS (high)
        return BSTArrayBase_AddUninitialized(owner + 0xA, &f, cap, 8);
    } catch (...) {
        throw;
    }
}
