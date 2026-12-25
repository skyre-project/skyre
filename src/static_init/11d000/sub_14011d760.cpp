// name: ReleaseStaticHolder  // src: GUESS (confidence: low) (if global non-null, calls release on its address and zeroes a companion counter; teardown shape, no )
// sub_14011d760: if (DAT_14369adb0) { sub_140ce0ed0(&DAT_14369adb0); DAT_14369adc0 = 0; }
#include "global_names.h"  // global names
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void* DAT_14369adb0;
extern "C" unsigned int DAT_14369adc0;

extern "C" void sub_14011d760() {
    if (g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator) {
        BSTArrayHeapAllocator_Deallocate(&g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator);
        g_StaticInit_TeardownHolder_BSTArrayBase = 0;
    }
}
