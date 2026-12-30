// name: BSGameDataSystemUtility::IsNameInTable  // src: GUESS (confidence: low) (case-insensitive scan of a global name table, returns bool on match)
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_14159a550_query: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159a550_query;

namespace {
// Struct_14159a550_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14159a550_entry {
    void* name;                        // 00  src: GUESS (low)
    unsigned short length;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_14159a550_entry) == 0x10, "Struct_14159a550_entry layout");
}

extern "C" unsigned int DAT_143699bf8;
extern "C" char* DAT_143699be8;
extern "C" char DAT_141b58020[];

extern "C" char sub_14159a550(Opaque_14159a550_query* query /* src: GUESS (medium) */) {
    unsigned int index = 0;  // src: GUESS (medium)
    if (!g_ReleaseStaticEntryTable_BSTArrayBase)
        return 0;
    while (1) {
        // table entries are 16 bytes: name pointer at +0, name length at +8
        Struct_14159a550_entry* entry = (Struct_14159a550_entry*)(g_ReleaseStaticEntryTable_BSTArrayHeapAllocator + 0x10 * (uint64_t)index);  // src: GUESS (medium)
        unsigned long long length = entry->length;  // src: GUESS (medium)
        char* name = (char*)entry->name;  // src: GUESS (medium)
        if ((unsigned short)length == 0xFFFF) {
            // 0xFFFF means the name is NUL-terminated and its length must be measured
            length = 0xFFFFFFFFFFFFFFFFull;
            do
                ++length;
            while (name[length]);
        } else {
            length = (unsigned short)length;
        }
        const char* nameToCompare = str_Empty_19;  // src: GUESS (medium)
        if (name)
            nameToCompare = name;
        if (!_strnicmp((char*)query, nameToCompare, (unsigned int)length))
            break;
        if (++index >= g_ReleaseStaticEntryTable_BSTArrayBase)
            return 0;
    }
    return 1;
}
