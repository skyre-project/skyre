// name: ReleaseGlobalRecordTable  // src: GUESS (confidence: medium) (loops 0x30-byte records releasing two owned pointers each, then frees the holder and zeroes the coun)
// Tears down the global 0x30-byte record table (per-record release x2), frees holder, zeroes count.
#include "global_names.h"  // global names
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void* DAT_143210ed0;
extern "C" unsigned int DAT_143210ee0;

extern "C" void sub_140597520() {
    char* record = (char*)g_pArrayElem;  // src: GUESS (medium) current record in the 0x30-byte table
    if (record) {
        unsigned int remaining = g_MissingContent_CancelAndClear_BSTArrayBase;  // src: GUESS (medium) number of records left to release
        if (remaining) {
            do {
                // each record holds two owned pointers: +0x18 and +0x00
                FreeBlockAndNull(record + 0x18);
                FreeBlockAndNull(record);
                record += 0x30;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&g_pArrayElem);
        g_MissingContent_CancelAndClear_BSTArrayBase = 0;
    }
}
