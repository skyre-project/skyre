// name: BSPlatform_ReleaseGlobalHandle  // src: GUESS (confidence: low) (guards a global pointer, releases it via sub_140ce0ed0, then zeroes an adjacent counter)
// sub_14058d5e0: if (DAT_143210e98 != 0) { sub_140ce0ed0(&DAT_143210e98); DAT_143210ea8 = 0; }
#include "global_names.h"  // global names
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void* DAT_143210e98;
extern "C" unsigned int DAT_143210ea8;

extern "C" void sub_14058d5e0() {
    if (g_BSPlatform_DispatchToMatchingEntries_BSTArrayHeapAllocator) {
        BSTArrayHeapAllocator_Deallocate(&g_BSPlatform_DispatchToMatchingEntries_BSTArrayHeapAllocator);
        g_BSTreeClear_BSTArrayBase = 0;
    }
}
