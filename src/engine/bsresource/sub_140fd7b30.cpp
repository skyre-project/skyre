// name: BSTArray<BSQueuedResourceCollection<BSResource::EntryDB<BSTextureDB::DBTraits>,2>::HandleEntry,BSTSmallArrayHeapAllocator<48> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@UHandleEntry@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@$01@@V?$BSTSmallArrayHeapAllocator@$0DA@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 10.7, 6.8 above the next one)
// Builds a stack allocator functor over *arr and forwards to sub_140ce0a20 with cap = *arr & 0x7FFFFFFF, arg 0x10.
#include "global_names.h"  // global names
extern "C" char DAT_1417ff7a0[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ArrFunctor {
    void* vt;
    unsigned* self;
    ~ArrFunctor() {}
};
}

extern "C" unsigned sub_140fd7b30(unsigned* arr /* src: GUESS (low) */) {
    try {
        ArrFunctor f;  // src: GUESS (medium) (stack allocator functor over the array header)
        f.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_32_vftable;
        f.self = arr;
        return BSTArrayBase_AddUninitialized(arr + 10, &f, *arr & 0x7FFFFFFFu, 0x10u);
    } catch (...) {
        throw;
    }
}
