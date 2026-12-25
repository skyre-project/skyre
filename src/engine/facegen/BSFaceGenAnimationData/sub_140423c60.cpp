// name: BSFaceGenAnimationData::InitializeGlobalArray  // src: GUESS (confidence: low) (builds a heap-allocator functor, reserves a fixed 0x14-element array, called once from TES::SystemIn)
// sub_140423c60: builds a BSTArrayHeapAllocator functor on the stack and calls sub_140ce0c10.
#include "global_names.h"  // global names
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1431e1128[];
extern "C" char DAT_1431e1138[];
extern "C" unsigned int DAT_1431e1130;

namespace {
struct AllocFunctor {
    void* a[4];
    ~AllocFunctor() {}
};
}

extern "C" unsigned char sub_140423c60() {
    AllocFunctor f;
    f.a[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.a[1] = g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayHeapAllocator;
    return BSTArrayBase_SetAllocSize(g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayBase, f.a, g_BSFaceGenAnimationData_InitializeGlobalArray_int, 0x14, 8);
}
