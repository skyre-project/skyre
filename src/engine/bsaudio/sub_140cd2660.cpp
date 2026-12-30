// name: BSAudio::ClearEntryArray  // src: GUESS (confidence: medium) (walks a 0x18-stride array at +0xD8, releases each entry's pointer at +0x10, then zeroes count and ba)
// sub_140cd2660: cloned from sub_140bc3a70 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140cd2660: clear array at a1+0xD8 (stride 0x18, count at a1+4), reset a1+0xC/+4/+0xD8.

namespace {
// Struct_140cd2660_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd2660_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int freeCursor;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0xC8];
    void* entries;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_140cd2660_self) == 0xE0, "Struct_140cd2660_self layout");
}
#include "types/_nested.h"

namespace {
// Struct_140cd2660_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd2660_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cd2660_entries_2) == 0x10, "Struct_140cd2660_entries_2 layout");
}

namespace {
// Struct_140cd2660_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd2660_entries {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd2660_entries) == 0x18, "Struct_140cd2660_entries layout");
}
extern "C" void EmptyFunction_d3510(void*, void*);  // 140cd3510
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_140cd2660(Struct_140cd2660_self* self /* src: GUESS (medium) */) {
    try {
        Struct_140cd2660_entries* entries = (Struct_140cd2660_entries*)self->entries;  // src: GUESS (medium) array base at +0xD8
        if (entries) {
            unsigned int remaining = self->capacity;  // src: GUESS (medium) count at +4
            // each element is 0x18 bytes; the pointer at +0x10 is released if set
            for (; remaining; ++entries) {
                --remaining;
                if (entries->next) {
                    EmptyFunction_d3510(entries, ((Struct_140cd2660_entries_2*)entries)->unk08);
                    entries->next = 0;
                    BSFixedString_Release(entries);  // BSFixedString::Release
                }
            }
            *(unsigned long long*)&self->capacity = 0;
            self->entries = 0;
            self->freeCursor = 0;
        } else {
            *(unsigned long long*)&self->capacity = 0;
            self->freeCursor = 0;
        }
    } catch (...) {
        throw;
    }
}
