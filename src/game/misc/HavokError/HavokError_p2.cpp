// HavokError: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HavokError.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with HavokError.cpp.
#include "types/HavokError.h"
#include "global_names.h"  // global names
struct Alloc140aa66b0;
extern "C" void hkMapBase_dtor(void*);  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(void* arr, void* alloc);
extern "C" char DAT_1420bce08[];

// sub_1403fe2d0  name: HavokError::HavokError  // src: GUESS (confidence: medium) (initializes self as an array with a global allocator, then runs a second setup call; no callers, so )
// sub_1403fe2d0: calls sub_140aa66b0(this, &DAT_1420bce08) then sub_140aa6510(this) under an EH frame.
void HavokError::Construct_1403fe2d0() {
    SKD_FN(1403fe2d0);
    try {
        hkMapBase_clearAndDeallocate_a66b0(this, hkContainerHeapAllocator_s_alloc);
        hkMapBase_dtor(this);
    } catch (...) {
        throw;
    }
}
