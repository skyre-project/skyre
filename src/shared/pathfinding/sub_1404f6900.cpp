// name: BSTArray<BSPathingGoal,BSTArrayHeapAllocator>::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@VBSPathingGoal@@VBSTArrayHeapAllocator@@@@AEAAIXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1404f6900: forwards a1's array (a1+0x10, cap at a1+8) to sub_140ce0a20 with a heap-allocator functor on the stack.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct FunctorObj {
    void** vt;
    void* owner;
};
}

extern "C" __int64 sub_1404f6900(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        FunctorObj f;  // src: GUESS (medium)
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &f,
                                             array->capacity, 0x50);
    } catch (...) {
        throw;
    }
}
