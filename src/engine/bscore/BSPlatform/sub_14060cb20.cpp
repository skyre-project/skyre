// name: RemoveEntryByKeyAndRelease  // src: GUESS (confidence: low) (linear search of pointer array by +8 key, array compaction via memmove helper, then release of the r)
#include "skd_ints.h"

namespace {
// Struct_14060cb20_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060cb20_entry {
    unsigned char _pad_0[0x8];
    long long key;                    // 08  src: GUESS (medium)
    unsigned char version[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14060cb20_entry) == 0x18, "Struct_14060cb20_entry layout");
}
// sub_14060cb20: find entry in a pointer array whose +8 key matches a1->+8, remove it from the array, then release it.

namespace {
// Struct_14060cb20_query: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060cb20_query {
    unsigned char _pad_0[0x8];
    long long queryKey;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14060cb20_query) == 0x10, "Struct_14060cb20_query layout");
}

namespace {
// Struct_14060cb20_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14060cb20_list {
    void* entries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14060cb20_list) == 0x18, "Struct_14060cb20_list layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
#include "types/_nested.h"
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" long long sub_14060cb20(Struct_14060cb20_query* query /* src: GUESS (low) */, Struct_14060cb20_list* list /* src: GUESS (high) */) {
    unsigned int count = list->count;  // src: GUESS (high) element count of the array
    int* countField = (int*)&list->count;  // src: GUESS (medium) same field as count, written back on removal
    unsigned int entryIndex = 0;  // src: GUESS (high) scan position in the array
    s64 result;
    if (count) {
        char* entries = (char*)list->entries;  // src: GUESS (high) pointer array storage
        long long queryKey = query->queryKey;  // src: GUESS (medium) key compared against entry +8
        Struct_14060cb20_entry* entry;  // src: GUESS (high) matched element
        for (;;) {
            entry = (Struct_14060cb20_entry*)*(char**)(entries + 8 * (long long)entryIndex);
            if (entry->key == queryKey)
                break;
            entryIndex = entryIndex + 1;
            if (entryIndex >= count)
                return result;
        }
        if (count == 1) {
            if (entries)
                *countField = 0;
        } else {
            // shift the tail down over the removed slot
            BSTArrayBase_MoveItems(countField, entries, entryIndex, entryIndex + 1, count - entryIndex - 1, 8);
            --*countField;
        }
        FreeBlockAndNull_Member08(&entry->version);
        BSFixedString_Release(entry);
        return ((long long (*)(void*, unsigned int))operator_delete_sized)(entry, 0x28);
    }
    return result;
}
