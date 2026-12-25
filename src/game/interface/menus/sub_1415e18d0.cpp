// name: ShutdownMenuGlobals  // src: GUESS (confidence: low) (destroys two global arrays element by element, then frees each array and zeroes its count)
#include "global_names.h"  // global names
struct MarketplaceContent;
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void SharedPtrControlBlock_Decref(void*);  // 14010bd30
extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContent*);  // 1415bdb80
extern "C" long long DAT_14369ae00;
extern "C" unsigned DAT_14369ae10;
extern "C" long long DAT_14369ade8;
extern "C" unsigned DAT_14369adf8;
extern "C" void sub_1415e18d0() {
    if (g_ReleaseMenuEntryTable_BSTArrayHeapAllocator != 0) {
        if (g_ShutdownMenuGlobals_BSTArrayBase != 0) {
            long long* entry = (long long*)(g_ReleaseMenuEntryTable_BSTArrayHeapAllocator + 8);  // src: GUESS (low)
            unsigned long long remaining = g_ShutdownMenuGlobals_BSTArrayBase;  // src: GUESS (low)
            do {
                if (*entry != 0) SharedPtrControlBlock_Decref((void*)*entry);
                entry = entry + 2;
                remaining = remaining - 1;
            } while (remaining != 0);
        }
        // release the array, then reset its count
        BSTArrayHeapAllocator_Deallocate(&g_ReleaseMenuEntryTable_BSTArrayHeapAllocator);
        g_ShutdownMenuGlobals_BSTArrayBase = 0;
    }
    if (g_pRecord_2 != 0) {
        if (g_ShutdownGlobalRecordArray_BSTArrayBase != 0) {
            unsigned long long remaining = g_ShutdownGlobalRecordArray_BSTArrayBase;  // src: GUESS (low)
            long long item = g_pRecord_2;  // src: GUESS (low)
            do {
                MarketplaceContent_dtor_bdb80((MarketplaceContent*)item);
                item = item + 0x170;
                remaining = remaining - 1;
            } while (remaining != 0);
        }
        // release the array, then reset its count
        BSTArrayHeapAllocator_Deallocate(&g_pRecord_2);
        g_ShutdownGlobalRecordArray_BSTArrayBase = 0;
    }
}
