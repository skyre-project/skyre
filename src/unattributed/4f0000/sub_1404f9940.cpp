// name: BSTArray<BSPathingNode,BSTArrayHeapAllocator>::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@VBSPathingNode@@VBSTArrayHeapAllocator@@@@AEAAIXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Thunk: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20(a1+0x10, &f, a1->cap, 0x48).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_1404f9940(clib::BSTArray<void>* a1) {
    // Stack-resident allocator functor: vtable from DAT_1417e16e8, plus the owning array.
    struct F {
        void* vt;
        char* self;
    } allocFunctor;  // src: GUESS (medium)
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.self = (char*)a1;
    try {
        // Size field sits at +0x10; 0x48 is the element size passed through.
        return BSTArrayBase_AddUninitialized(&a1->size, &allocFunctor, a1->capacity, 0x48);
    } catch (...) {
        throw;
    }
}
