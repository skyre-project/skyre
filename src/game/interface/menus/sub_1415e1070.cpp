// name: CollectUnflaggedEntries  // src: GUESS (confidence: low) (loops a global 0x170-stride array, pushes pointers whose +0xE5 flag is clear into a growable list)
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415e1070_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e1070_list {
    long long lastIndex;                    // 00  src: GUESS (low)
    long long last;                    // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e1070_list) == 0x18, "Struct_1415e1070_list layout");
}

extern "C" unsigned int DAT_14369adf8;
extern "C" long long DAT_14369ade8;
extern "C" void* VectorPtr_EmplaceReallocate(void*, void*, void*);  // 140117b60

// Scans DAT_14369ade8 entries (stride 0x170) and appends the ones whose flag byte at +0xE5 is clear to the list in a1.
namespace {
// Struct_1415e1070_entry: one 0x170-byte entry of the global table; byte +0xE5 is the "skip" flag; src: SHAPE (class not known)
struct Struct_1415e1070_entry {
    unsigned char _pad_0[0xE5];
    char unkE5;
    unsigned char _pad_E6[0x8A];
};
static_assert(sizeof(Struct_1415e1070_entry) == 0x170, "Struct_1415e1070_entry layout");
}
extern "C" __int64 sub_1415e1070(Struct_1415e1070_list* list /* src: GUESS (low) */) {
    s64 lastIndex = list->lastIndex;  // src: GUESS (low)
    unsigned int index = 0;  // src: GUESS (medium)
    list->last = list->lastIndex;
    for (; index < g_ShutdownGlobalRecordArray_BSTArrayBase; ++index) {
        lastIndex = index;
        Struct_1415e1070_entry* entry = (Struct_1415e1070_entry*)(g_pRecord_2 + 0x170LL * index);  // src: GUESS (medium)
        Struct_1415e1070_entry* entryAddr = entry;  // src: GUESS (medium)
        if (!entry->unkE5) {
            Struct_1415e1070_entry** slot = (Struct_1415e1070_entry**)list->last;  // src: GUESS (medium)
            if ((Struct_1415e1070_entry**)list->capacityEnd == slot) {
                VectorPtr_EmplaceReallocate(list, slot, &entryAddr);
            } else {
                *slot = entry;
                list->last += 8;
            }
        }
    }
    return lastIndex;  // src: GUESS (low)
}
