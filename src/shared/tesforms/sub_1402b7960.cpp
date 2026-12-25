// name: ResetGlobalHolder  // src: GUESS (confidence: low) (clears global DAT_1431df150 and its counter only when non-null; optional release call on flag)
// sub_1402b7960: if (DAT_1431df150 != 0) { if (a1) sub_140ce0ed0(&DAT_1431df150); DAT_1431df160 = 0; }
#include "global_names.h"  // global names
extern "C" void* DAT_1431df150;
extern "C" unsigned int DAT_1431df160;
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0

// Clears the global holder only when it is non-null; the flag controls whether the release routine runs first.
extern "C" void sub_1402b7960(char releaseHolder /* src: GUESS (low) */) {
    if (g_ReleaseAndReinitGlobalHolder_BSTArrayHeapAllocator) {
        if (releaseHolder)
            BSTArrayHeapAllocator_Deallocate(&g_ReleaseAndReinitGlobalHolder_BSTArrayHeapAllocator);
        g_ResetGlobalHolder_BSTArrayBase = 0;
    }
}
