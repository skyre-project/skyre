// name: BSTArray<BSPathingLocation,BSTArrayHeapAllocator>::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@VBSPathingLocation@@VBSTArrayHeapAllocator@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 14.8, 5.5 above the next one)
// Builds a BSTArrayAllocatorFunctor {vtbl, owner} on stack and calls sub_140ce0a20(this+0x10, functor, this->+8, 0x30).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    __int64 owner;
};
}

extern "C" unsigned sub_1404f3990(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium) (stack allocator functor, previously "f")
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = (__int64)array;
        return BSTArrayBase_AddUninitialized((unsigned*)((__int64)array + 0x10),
                                             &functor,
                                             array->capacity, 0x30);
    } catch (...) {
        throw;
    }
}
