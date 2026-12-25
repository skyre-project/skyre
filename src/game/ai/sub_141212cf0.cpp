// name: BSTArray<BSTSmartPointer<NavmeshBoundsBuildObstacleOperation,BSTSmartPointerIntrusiveRefCount>,BSTArrayHeapAllocator>::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@V?$BSTSmartPointer@VNavmeshBoundsBuildObstacleOperation@@UBSTSmartPointerIntrusiveRefCount@@@@VBSTArrayHeapAllocator@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 12.6, 3.0 above the next one)
// sub_141212cf0: builds BSTArrayAllocatorFunctor on stack and forwards to sub_140ce0a20(size, alloc, cap, 8) under EH frame
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_141212cf0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctor f;  // src: GUESS (low)
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.owner = array;
    try {
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
