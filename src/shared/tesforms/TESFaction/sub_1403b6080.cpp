// name: BSTHashMap<TESNPC const *,unsigned int>::~BSTHashMap  // src: GUESS (confidence: medium) (walks 0x18-byte entries, frees the table; called when TESFaction::crimeGoldMap is deleted)
// sub_1403b6080 -- clear a packed array of 0x18-byte entries (data at +0x20, count at +4, cap word at +0xc): destroy each
// entry whose +0x10 is set (sub_1403b6410(entry, entry+8)), free the storage through the MemoryManager and zero the header.
#include "mem_alloc_free_tag_sized_delete.h"

namespace {
// Struct_1403b6080_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b6080_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char payload[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403b6080_entries_2) == 0x10, "Struct_1403b6080_entries_2 layout");
}

namespace {
// Struct_1403b6080_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b6080_entries {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b6080_entries) == 0x18, "Struct_1403b6080_entries layout");
}

namespace {
// Struct_1403b6080_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSTHashMap at the same offsets
struct Struct_1403b6080_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04
    unsigned char _pad_8[0x4];
    int good;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20
};
static_assert(sizeof(Struct_1403b6080_self) == 0x28, "Struct_1403b6080_self layout");
}
extern "C" void EmptyFunction_b6410(void*, void*);  // 1403b6410
extern "C" void sub_1403b6080(Struct_1403b6080_self* self) {
    Struct_1403b6080_entries* entries = (Struct_1403b6080_entries*)self->entries;  // src: GUESS (medium) array base, 0x18-byte records
    if (entries == 0) {
        *(long long*)&self->capacity = 0;
        self->good = 0;
    } else {
        int remaining = self->capacity;  // src: GUESS (medium) entry count
        if (remaining != 0) {
            do {
                remaining = remaining - 1;
                // +0x10 nonzero marks a live entry that owns a sub-object to destroy
                if (entries->next != 0) {
                    EmptyFunction_b6410(entries, ((Struct_1403b6080_entries_2*)entries)->payload);
                    entries->next = 0;
                }
                ++entries;
            } while (remaining != 0);
            entries = (Struct_1403b6080_entries*)self->entries;
        }
        MMFree21(entries);
        *(long long*)&self->capacity = 0;
        self->entries = 0;
        self->good = 0;
    }
}
