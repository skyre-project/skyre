// name: ShutdownGlobalRecordArray  // src: GUESS (confidence: low) (loops a per-record cleanup over 0x170-byte global array, resets count, frees holder)
// Runs at exit: destroys a global array of 0x170-byte records (data pointer at 14369ade8, element count at 14369adf8).
#include "global_names.h"  // global names
struct Record {
    char bytes[0x170];
};

extern "C" Record* DAT_14369ade8;
extern "C" unsigned DAT_14369adf8;

extern "C" void MarketplaceContent_dtor_bdb80(Record* record) noexcept;  // 1415bdb80: ~Record
extern "C" void BSTArrayHeapAllocator_Deallocate(Record** data);  // 140ce0ed0: frees the array's block
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned* count);  // 140ce0ca0: ~BSTArrayBase
extern "C" void BSTArrayHeapAllocator_dtor(Record** data);  // 140ce0f30: ~BSTArrayHeapAllocator

extern "C" void sub_140123820() {
    Record* record = g_pRecord_2;  // src: GUESS (high)
    if (g_pRecord_2) {
        for (unsigned left = g_ShutdownGlobalRecordArray_BSTArrayBase; left; --left)  // src: GUESS (high)
            MarketplaceContent_dtor_bdb80(record++);
        BSTArrayHeapAllocator_Deallocate(&g_pRecord_2);
        g_ShutdownGlobalRecordArray_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0(&g_ShutdownGlobalRecordArray_BSTArrayBase);
    BSTArrayHeapAllocator_dtor(&g_pRecord_2);
}
