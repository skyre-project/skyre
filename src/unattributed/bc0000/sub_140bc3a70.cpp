// name: ClearElementArray  // src: GUESS (confidence: low) (walks stride-0x18 array at +0xD8, releases entry+0x10 resources, then zeroes count and capacity fiel)
// sub_140bc3a70: clear array at a1+0xD8 (stride 0x18, count at a1+4), reset a1+0xC/+4/+0xD8.

namespace {
// Struct_140bc3a70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc3a70_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int freeIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0xC8];
    void* entries;  // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc3a70_self) == 0xE0, "Struct_140bc3a70_self layout");
}
#include "types/_nested.h"

namespace {
// Struct_140bc3a70_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc3a70_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc3a70_entry_2) == 0x10, "Struct_140bc3a70_entry_2 layout");
}

namespace {
// Struct_140bc3a70_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc3a70_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc3a70_entry) == 0x18, "Struct_140bc3a70_entry layout");
}
extern "C" void EmptyFunction_c3f00();  // 140bc3f00
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

// Clears the element array at +0xD8 (stride 0x18) and resets count/capacity fields.
extern "C" void sub_140bc3a70(Struct_140bc3a70_self* self /* src: GUESS (high) */) {
    try {
        Struct_140bc3a70_entry* entry = (Struct_140bc3a70_entry*)self->entries;  // src: GUESS (medium)
        if (entry) {
            unsigned int remaining = self->capacity;  // src: GUESS (medium)
            for (; remaining; ++entry) {
                --remaining;
                if (entry->next) {
                    // Release the element's owned resource before clearing its slot.
                    ((void (*)(void*, void*))EmptyFunction_c3f00)(entry, ((Struct_140bc3a70_entry_2*)entry)->mappedValue);
                    entry->next = 0;
                    BSFixedString_Release(entry);
                }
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
