// name: GHashSet_FindIndexByResolvedKey_140d1be50  // src: GUESS (confidence: medium) (Scaleform GHashSetBase::findIndexAlt shape: chained table of 0x28-byte entries {next, value, ...} after a 0x10 header, natural hash = value+0x14 & mask; equality compares the lazily resolved pointer at +8 of the node (sub_140d0aa20 resolves it))
// Looks a key up in a Scaleform hash set. self -> table {count, sizeMask, entries[]}; entry i at table + 0x10 +
// i * 0x28 = {next index (-2 empty, -1 end), node pointer}. The key is a handle whose node gives the hash at +0x14.
// Returns the entry index, or -1.
#include "types/GASStringNode.h"
#include "types/GHashSetBase__TableType.h"

namespace {
// Struct_140d1be50_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1be50_entry {
    long long index;                    // 00  src: GUESS (low)
    long long key;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1be50_entry) == 0x10, "Struct_140d1be50_entry layout");
}

extern "C" void GASString_ResolveLowercase_Impl(unsigned long long* self);  // 140d0aa20

extern "C" long long sub_140d1be50(void* self, void* key) {
    GHashSetBase__TableType* table = (GHashSetBase__TableType*)*(char**)self;
    if (!table)
        return -1;
    unsigned long long mask = table->SizeMask;
    unsigned long long home = (unsigned long long)*(unsigned*)&((GASStringNode*)(**(char***)key))->HashFlags & mask;
    long long index = home;
    Struct_140d1be50_entry* entry = (Struct_140d1be50_entry*)(&((unsigned long long*)table)[5 * home + 2]);
    if (entry->index == -2)
        return -1;
    if (((unsigned long long)((GASStringNode*)entry->key)->HashFlags & mask) != home)
        return -1;
    for (;;) {
        GASStringNode* node = (GASStringNode*)entry->key;
        if (((unsigned long long)node->HashFlags & table->SizeMask) == home) {
            char** k = *(char***)key;
            if (node->pLower == 0) {
                GASString_ResolveLowercase_Impl((unsigned long long*)node);
                node = (GASStringNode*)entry->key;
            }
            if ((unsigned long long)((GASStringNode*)(*k))->pLower == (unsigned long long)node->pLower)
                return index;
        }
        index = entry->index;
        if (index == -1)
            return -1;
        table = (GHashSetBase__TableType*)*(char**)self;
        entry = (Struct_140d1be50_entry*)(&((unsigned long long*)table)[5 * index + 2]);
    }
}
