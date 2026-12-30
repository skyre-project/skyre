// name: FlushPendingEntries  // src: GUESS (confidence: low) (loops a global entry table, drains entries whose completed count reaches the pending limit, then dis)
// sub_1415cf8b0: iterate global entry table, flush/dispatch pending entries via sub_1415cffd0.
#include "global_names.h"  // global names

namespace {
// Struct_1415cf8b0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cf8b0_entry {
    void* dispatchPtr;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned char _pad_30[0x20];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x4];
    unsigned long long pendingLimit;           // 58  src: GUESS (low)
    char unk60;                         // 60
    unsigned char _pad_61[0x3];
    unsigned int unk64;  // 64
};
static_assert(sizeof(Struct_1415cf8b0_entry) == 0x68, "Struct_1415cf8b0_entry layout");
}
extern "C" void* RequestMarketplaceCategoryItems(int, void*, int, unsigned int);  // 1415cffd0
extern "C" unsigned int DAT_14369adc0;
extern "C" char* DAT_14369adb0;

extern "C" void sub_1415cf8b0() {
    // walk the global entry table; the entry count is a 32-bit global
    for (unsigned __int64 entryIndex = 0; (unsigned int)entryIndex < g_StaticInit_TeardownHolder_BSTArrayBase; entryIndex = (unsigned int)(entryIndex + 1)) {  // src: GUESS (medium)
        unsigned int waitParam = 0xA;  // src: GUESS (low) default value passed as 3rd arg
        Struct_1415cf8b0_entry* entry = (Struct_1415cf8b0_entry*)*(char**)(g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator + 8 * entryIndex);  // src: GUESS (medium)
        if (!entry->unk60) {
            unsigned __int64 pendingLimit = entry->pendingLimit;  // src: GUESS (low)
            if (pendingLimit) {
                // count of already-completed items, derived from the (end - begin) >> 3 span
                unsigned __int64 completedCount = (entry->unk28 - entry->unk20) >> 3;  // src: GUESS (low)
                if (completedCount >= pendingLimit) {
                    entry->unk60 = 1;  // mark entry as drained
                    continue;
                }
                waitParam = (unsigned int)pendingLimit - (unsigned int)completedCount;
                if (waitParam > 0x96u) waitParam = 0x96u;  // clamp to 150
            }
            char* dispatchPtr = *(char**)(g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator + 8 * entryIndex);  // src: GUESS (low)
            if (entry->unk18 >= 0x10)
                dispatchPtr = (char*)entry->dispatchPtr;  // inline buffer vs. heap pointer
            RequestMarketplaceCategoryItems(entry->unk50, dispatchPtr, waitParam, entry->unk64);
        }
    }
}
