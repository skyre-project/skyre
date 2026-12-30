// name: MarkEntryWithKey  // src: GUESS (confidence: low) (sets a flag byte on the first entry of a global table whose int key matches the key read through the second argument)
// sub_1415cee20: scans the global table of entry pointers for the first entry whose int key at +0x50 equals the key read
// through the second argument, sets that entry's byte at +0x60 to 1, and returns the index where the scan stopped (the count if none matched).
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// Struct_1415cee20_entry: the fields this function uses of a table entry (unk<offset>), size is the known prefix; src: SHAPE (a view, class not known)
struct Struct_1415cee20_entry {
    unsigned char _pad_0[0x50];
    int categoryType;  // 50  // src: GUESS (medium) (key compared with the searched key); name src: GUESS (medium)
    unsigned char _pad_54[0xC];
    unsigned char isComplete;  // 60  // src: GUESS (medium) (set to 1 on the matching entry); name src: GUESS (low)
    unsigned char _pad_61[0x3];
};
static_assert(sizeof(Struct_1415cee20_entry) == 0x64, "Struct_1415cee20_entry layout");
static_assert(offsetof(Struct_1415cee20_entry, categoryType) == 0x50, "Struct_1415cee20_entry.unk50 offset");
static_assert(offsetof(Struct_1415cee20_entry, isComplete) == 0x60, "Struct_1415cee20_entry.unk60 offset");
}

extern "C" unsigned int DAT_14369adc0;  // number of entries in the table
extern "C" Struct_1415cee20_entry** DAT_14369adb0;  // table of entry pointers

extern "C" unsigned int sub_1415cee20(void* unused /* src: GUESS (high) (not read by the code) */,
                                      int** keyRef /* src: GUESS (medium) (pointer to a pointer to the searched key) */) {
    const unsigned int count = g_StaticInit_TeardownHolder_BSTArrayBase;
    unsigned int index = 0;
    if (count == 0)
        return index;

    const int key = **keyRef;
    for (; index < count; ++index) {
        Struct_1415cee20_entry* entry = g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator[index];
        if (entry->categoryType == key) {
            entry->isComplete = 1;
            break;
        }
    }
    return index;
}
