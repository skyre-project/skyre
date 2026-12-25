// name: BSTArray<BGSMusicType *,BSTSmallArrayHeapAllocator<16> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@PEAVBGSMusicType@@V?$BSTSmallArrayHeapAllocator@$0BA@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 14.2, 6.5 above the next one)
// Builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20 with a1+6, masked capacity, and 8.
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417eab50[];

namespace {
struct AllocFunctor {
    void* vt;
    unsigned* self;
    char pad[0x18];
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1405eb190(unsigned* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16_vftable;
        functor.self = self;
        unsigned capacity = *self & 0x7FFFFFFFu;  // src: GUESS (medium) top bit is a flag, mask it off
        return BSTArrayBase_AddUninitialized(self + 6, &functor, capacity, 8);
    } catch (...) {
        throw;
    }
}
