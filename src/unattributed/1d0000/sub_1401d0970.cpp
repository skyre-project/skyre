// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (destroys occupied entries non-zero key at +0x10, frees entry storage with MMFree, zeroes the header )
// sub_1401d0970 -- clear a hash map of 0x18-byte entries: destroy occupied entries, free storage, reset header
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"

namespace {
// Struct_1401d0970_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d0970_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401d0970_entry_2) == 0x10, "Struct_1401d0970_entry_2 layout");
}

namespace {
// Struct_1401d0970_map: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d0970_map {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401d0970_map) == 0x8, "Struct_1401d0970_map layout");
}

namespace {
// Struct_1401d0970_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d0970_entry {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d0970_entry) == 0x18, "Struct_1401d0970_entry layout");
}
extern "C" void EmptyFunction_d0fb0(void* entryKey /* src: GUESS (low) */, void* entryValue /* src: GUESS (low) */);  // 1401d0fb0
extern "C" void sub_1401d0970(clib::BSTScatterTableBody* map /* src: GUESS (medium) */) {
    Struct_1401d0970_entry* entry = (Struct_1401d0970_entry*)map->entries;  // src: GUESS (medium)
    if (entry == 0) {
        *(long long*)((Struct_1401d0970_map*)map)->capacityAndFree = 0;
        map->good = 0;
    } else {
        int remaining = map->capacity;  // src: GUESS (medium)
        if (remaining != 0) {
            do {
                remaining--;
                // destroy only occupied slots (non-zero key at +0x10)
                if (entry->next != 0) {
                    EmptyFunction_d0fb0(entry, ((Struct_1401d0970_entry_2*)entry)->mappedItem);
                    entry->next = 0;
                }
                ++entry;
            } while (remaining != 0);
            entry = (Struct_1401d0970_entry*)map->entries;
        }
        MMFree(entry);
        *(long long*)((Struct_1401d0970_map*)map)->capacityAndFree = 0;
        map->entries = 0;
        map->good = 0;
    }
}
