// name: BSTArray<CombatBehaviorThread *,BSTArrayHeapAllocator>::InsertUninitialized  // src: FO4_PDB (?InsertUninitialized@?$BSTArray@PEAVCombatBehaviorThread@@VBSTArrayHeapAllocator@@@@AEAA_NI@Z, best candidate within its source file (tools: small pool), confidence: low: score 13.3, 4.0 above the next one)
// BSTArray<8-byte elem> helper: forwards to sub_140ce0ab0 with a heap allocator functor (elem size 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (low) (vtable pointer of the allocator functor)
    char* self;  // src: GUESS (low) (array pointer captured by the functor)
};
}

extern "C" bool sub_14086f480(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    AllocFunctor allocFunctor;  // src: GUESS (medium) (heap allocator functor passed to the grow helper)
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.self = (char*)array;
    return BSTArrayBase_InsertUninitialized(&array->size, &allocFunctor, array->data, array->capacity, index, 8);
}
