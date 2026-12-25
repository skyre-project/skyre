// name: BSTArray<BSScript::Stack::MemoryPageData,BSTSmallArrayHeapAllocator<48> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@UMemoryPageData@Stack@BSScript@@V?$BSTSmallArrayHeapAllocator@$0DA@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 11.9, 9.7 above the next one)
// Init BST small-array (48-byte heap allocator functor) at this+0x38, cap = *this & 0x7FFFFFFF, grow arg 0x10.
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_14192fba8[];

namespace {
struct AllocFunctorImpl {
    void* vt;
    unsigned* owner;
    char pad[0x10];
    ~AllocFunctorImpl() {}
};
}

extern "C" unsigned sub_1414a1620(unsigned* self /* src: GUESS (high) */) {
    AllocFunctorImpl allocator;  // src: GUESS (medium) (stack functor passed to ReserveSlot)
    allocator.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_48_vftable;
    allocator.owner = self;
    return BSTArrayBase_AddUninitialized(self + 0xE, &allocator, *self & 0x7FFFFFFFu, 0x10u);
}
