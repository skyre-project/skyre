// name: ReleaseEntryArray  // src: GUESS (confidence: low) (loops 0x18-byte entries at self+0xd8, releases non-null payloads, then zeroes count and array pointe)
// sub_141220c10: iterate 0x18-byte entries at [self+0xd8] (count [self+4]), release non-null ones, clear header.

namespace {
// Struct_141220c10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141220c10_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0xC8];
    void* entries;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_141220c10_self) == 0xE0, "Struct_141220c10_self layout");
}
#include "types/_nested.h"

namespace {
// Struct_141220c10_payload: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141220c10_payload {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
};
static_assert(sizeof(Struct_141220c10_payload) == 0x18, "Struct_141220c10_payload layout");
}
extern "C" void EmptyFunction_20cf0(void*, void*);  // 141220cf0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_141220c10(Struct_141220c10_self* owner /* src: GUESS (medium) (object whose entry array is released) */) {
    Struct_141220c10_self* self = owner;  // src: GUESS (high) (the object the function works on)
    try {
        char* entries = (char*)self->entries;  // src: GUESS (medium) (array base at +0xd8)
        if (entries) {
            unsigned remaining = self->capacity;  // src: GUESS (medium) (entry count at +0x4)
            if (remaining) {
                Struct_141220c10_payload* payload = (Struct_141220c10_payload*)(entries + 8);  // src: GUESS (low) (per-entry field past the first 8 bytes)
                do {
                    --remaining;
                    if (payload->next) {
                        EmptyFunction_20cf0(entries, payload);
                        payload->next = 0;
                        BSFixedString_Release(payload);
                    }
                    entries += 0x18;
                    ++payload;
                } while (remaining);
            }
            *(long long*)&self->capacity = 0;
            self->entries = 0;
            self->unk0C = 0;
        } else {
            *(long long*)&self->capacity = 0;
            self->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
}
