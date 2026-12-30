// name: ClearEntryList  // src: GUESS (confidence: low) (loops 0x18-byte entries at +0x318, releases live ones via callees, zeroes count and header)
// sub_14079a380: cloned from sub_140456e90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14079a380: release each live 0x18-byte entry in the list at a1+0x318 (count at a1+4), then zero the list header.

namespace {
// Struct_14079a380_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14079a380_self {
    unsigned char _pad_0[0x4];
    unsigned int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int freeCursor;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x308];
    void* entries;  // 318  src: GUESS (medium)
};
static_assert(sizeof(Struct_14079a380_self) == 0x320, "Struct_14079a380_self layout");
}
#include "types/_nested.h"

namespace {
// Struct_14079a380_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14079a380_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14079a380_entry_2) == 0x10, "Struct_14079a380_entry_2 layout");
}

namespace {
// Struct_14079a380_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14079a380_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14079a380_entry) == 0x18, "Struct_14079a380_entry layout");
}
extern "C" void EmptyFunction_9ad00();  // 14079ad00
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_14079a380(Struct_14079a380_self* owner /* src: GUESS (medium) */) {
    try {
        Struct_14079a380_self* self = owner;  // src: GUESS (medium)
        // entry list starts at +0x318; count is at +4
        Struct_14079a380_entry* entry = (Struct_14079a380_entry*)self->entries;  // src: GUESS (medium)
        if (entry) {
            unsigned int count = self->count;  // src: GUESS (medium)
            if (count) {
                do {
                    --count;
                    // a live entry has a non-null pointer at +0x10; release it before clearing
                    if (entry->next) {
                        ((void (*)(void*, void*))EmptyFunction_9ad00)(entry, ((Struct_14079a380_entry_2*)entry)->mappedItem);
                        entry->next = 0;
                        BSFixedString_Release(entry);
                    }
                    ++entry;
                } while (count);
            }
            *(unsigned long long*)&self->count = 0;
            self->entries = 0;
            self->freeCursor = 0;
        } else {
            *(unsigned long long*)&self->count = 0;
            self->freeCursor = 0;
        }
    } catch (...) {
        throw;
    }
}
