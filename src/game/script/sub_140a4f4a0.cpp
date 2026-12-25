// name: ClearLookupTable  // src: GUESS (confidence: medium) (frees the table that sub_140a56c80 searches, under its lock)
// Empties the global table of key/value pairs.
#include "bs_spin_lock.h"
#include "global_names.h"  // global names

extern "C" void BSTArrayHeapAllocator_Deallocate(void* array);  // 140ce0ed0: BSTArrayHeapAllocator::Deallocate

extern "C" clib::BSSpinLock DAT_14325a1e0;
extern "C" void* DAT_14325a1e8;  // BSTArray
extern "C" unsigned int DAT_14325a1f8;  // its size

extern "C" void sub_140a4f4a0() {
    spinlock::Lock(&g_ClearLookupTable_data);
    if (g_pLookupPair) {
        BSTArrayHeapAllocator_Deallocate(&g_pLookupPair);
        g_ClearLookupTable_BSTArrayBase = 0;
    }
    spinlock::Unlock(&g_ClearLookupTable_data);
}
