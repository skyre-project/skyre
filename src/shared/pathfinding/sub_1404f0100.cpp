// name: BSTArray<BSFastNavmeshEdgeHandle,BSTArrayHeapAllocator>::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@UBSFastNavmeshEdgeHandle@@VBSTArrayHeapAllocator@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 11.8, 4.9 above the next one)
// Builds a BSTArray allocator functor on the stack and forwards a1+0x10, a1->+8 (cap), 0x18 to sub_140ce0a20.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1404f0100(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        struct {
            void* vt;
            void* arr;
        } allocator = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)array};  // BSTArray allocator functor {vtable, array} // src: GUESS (high)
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 0x18);
    } catch (...) {
        throw;
    }
}
