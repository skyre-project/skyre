// name: ReleaseActorGlobalHolder  // src: GUESS (confidence: low) (null-checks a global pointer, releases it via sub_140ce0ed0, then zeroes a companion dword; cleanup )
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void* DAT_143244ca8;
extern "C" unsigned int DAT_143244cb8;

// sub_140764310: if holder非null, release it via sub_140ce0ed0 and zero the companion dword.
extern "C" void sub_140764310() {
    if (g_TargetLockList_data) {
        BSTArrayHeapAllocator_Deallocate(&g_TargetLockList_data);
        g_TargetLockList_count = 0;
    }
}
