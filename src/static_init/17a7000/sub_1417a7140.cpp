// name: ReleaseStaticGlobal  // src: GUESS (confidence: low) (conditionally calls sub_140ce2900 on a static record, zeroes DAT_1420baee8, then tail-calls with its)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" int DAT_1420baeb8;
extern "C" long long DAT_1420baec0;
extern "C" int DAT_1420baee8;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900

// Guarded reset of DAT_1420baee8 then nullsub tail call (C++ EH frame).
extern "C" void sub_1417a7140() throw(...) {
    try {
        if (g_InventoryMenu_data < 0 || g_InventoryMenu_data_2) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&g_InventoryMenu_data);
            g_InventoryMenu_SaveIndices_BSTArrayBase = 0;
        }
        BSTArrayBase_dtor_e0ca0(&g_InventoryMenu_SaveIndices_BSTArrayBase);
    } catch (...) {
        throw;
    }
}
