// name: StaticInit_ReleaseGlobalHolder  // src: GUESS (confidence: low) (frees global holder via sub_140ce0ed0 when flag set, then zeroes DAT_14369ae88; static-init teardown)
// sub_14012abc0: if (DAT_14369ae78) { if (a2) sub_140ce0ed0(&DAT_14369ae78); DAT_14369ae88 = 0; }
#include "global_names.h"  // global names
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void* DAT_14369ae78;
extern "C" int DAT_14369ae88;

extern "C" void sub_14012abc0(char freeFlag /* src: GUESS (medium) */) {
    if (g_pEntry_3) {
        if (freeFlag)
            BSTArrayHeapAllocator_Deallocate(&g_pEntry_3);
        g_TESFileContainer_KillAll_BSTArrayBase = 0;
    }
}
