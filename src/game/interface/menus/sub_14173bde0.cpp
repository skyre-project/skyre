// name: ShutdownMenuEntryArray  // src: GUESS (confidence: low) (loops destroying 0x170-byte global entries, resets count, then runs tail teardown routines)
// Destroys the 0x170-byte entries at DAT_14369ade8 (count DAT_14369adf8), resets the count, then runs the tail routines.
#include "global_names.h"  // global names
struct MarketplaceContent;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContent* self) noexcept;  // 1415bdb80

extern "C" void* DAT_14369ade8;
extern "C" unsigned int DAT_14369adf8;

extern "C" void sub_14173bde0() {
    try {
        char* entry = (char*)g_pRecord_2;  // src: GUESS (medium) first entry in the 0x170-byte array
        if (entry) {
            unsigned int remaining = g_ShutdownGlobalRecordArray_BSTArrayBase;  // src: GUESS (medium) number of entries left to destroy
            if (remaining) {
                do {
                    MarketplaceContent_dtor_bdb80((MarketplaceContent*)entry);
                    entry += 0x170;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(&g_pRecord_2);
            g_ShutdownGlobalRecordArray_BSTArrayBase = 0;
        }
        BSTArrayBase_dtor_e0ca0(&g_ShutdownGlobalRecordArray_BSTArrayBase);
        BSTArrayHeapAllocator_dtor(&g_pRecord_2);
    } catch (...) {
        throw;
    }
}
