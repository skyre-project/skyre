// name: BSTArray<float,BSTSmallArrayHeapAllocator<12> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@MV?$BSTSmallArrayHeapAllocator@$0M@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 14.2, 6.5 above the next one)
// Builds a stack BSTArray allocator functor for the array and calls sub_140ce0a20 with capacity (*array & 0x7FFFFFFF), arg 4.
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_141974168[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    AllocFunctor(void* o) : vt((void*)BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_12_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140ce3070(unsigned* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator(array);  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(array + 6, &allocator, *array & 0x7FFFFFFFu, 4u);
    } catch (...) {
        throw;
    }
}
