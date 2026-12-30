// name: ReleaseEntryList  // src: GUESS (confidence: low) (loops over 0x18-byte entries at a1+0x318, frees payloads via sub_140eb1100, zeroes the count and hea)
// sub_140422b80: cloned from sub_140456e90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140422b80: release each live 0x18-byte entry in the list at a1+0x318 (count at a1+4), then zero the list header.

namespace {
// Struct_140422b80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140422b80_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int freeIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x308];
    void* entries;  // 318  src: GUESS (medium)
};
static_assert(sizeof(Struct_140422b80_self) == 0x320, "Struct_140422b80_self layout");
}
#include "types/_nested.h"

namespace {
// Struct_140422b80_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140422b80_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140422b80_entry_2) == 0x10, "Struct_140422b80_entry_2 layout");
}

namespace {
// Struct_140422b80_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140422b80_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140422b80_entry) == 0x18, "Struct_140422b80_entry layout");
}
extern "C" void EmptyFunction_22c60();  // 140422c60
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_140422b80(Struct_140422b80_self* owner /* src: GUESS (low) */) {
    try {
        Struct_140422b80_self* self = owner;  // src: GUESS (medium)
        Struct_140422b80_entry* entry = (Struct_140422b80_entry*)self->entries;  // src: GUESS (medium)
        if (entry) {
            unsigned int remaining = self->capacity;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    if (entry->next) {
                        // release the entry's payload, then the entry itself
                        ((void (*)(void*, void*))EmptyFunction_22c60)(entry, ((Struct_140422b80_entry_2*)entry)->mappedValue);
                        entry->next = 0;
                        BSFixedString_Release(entry);
                    }
                    ++entry;
                } while (remaining);
            }
            *(unsigned long long*)&self->capacity = 0;
            self->entries = 0;
            self->freeIndex = 0;
        } else {
            *(unsigned long long*)&self->capacity = 0;
            self->freeIndex = 0;
        }
    } catch (...) {
        throw;
    }
}
