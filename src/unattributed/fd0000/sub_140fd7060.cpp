// name: ClearEntries  // src: GUESS (confidence: low) (frees 0x38-byte payloads in a 0x18-stride array at +0x28, resets counts at +0xc/+0x10/+0x14, then ta)
// sub_140fd7060: cloned from sub_1405128a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fd7060: clears 0x18-byte entries at a1+0x28 (freeing each 0x38-byte payload), resets counts, tail-calls sub_140fd6fd0(a1+8).
#include "types/_nested.h"

namespace {
// Struct_140fd7060_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fd7060_entry {
    char* payload;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140fd7060_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd7060_entries {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd7060_entries) == 0x18, "Struct_140fd7060_entries layout");
}

namespace {
// Struct_140fd7060_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd7060_self {
    unsigned char _pad_0[0x8];
    unsigned char entryArray[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140fd7060_self) == 0x10, "Struct_140fd7060_self layout");
}

// Opaque_140fd7060_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fd7060_payload;
extern "C" void sub_140fd7110(char* self);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long ClearEntryArray_d6fd0(char* self);  // 140fd6fd0

extern "C" long long sub_140fd7060(clib::BSTScatterTable* self /* src: GUESS (medium) */) {
    try {
        Struct_140fd7060_entries* entries = (Struct_140fd7060_entries*)*(char**)&self->entries;  // src: GUESS (medium) entry array at +0x28
        int count;  // src: GUESS (medium) entry count at +0xc
        if (entries) {
            count = self->capacity;
            if (count) {
                char* entry = (char*)&entries->next;  // src: GUESS (medium) 0x18-byte entry stride
                do {
                    --count;
                    if (*(long long*)entry) {
                        Opaque_140fd7060_payload* payload = (Opaque_140fd7060_payload*)((Struct_140fd7060_entry*)entry)[-1].payload;  // src: GUESS (medium) 0x38-byte payload
                        if (payload) {
                            sub_140fd7110((char*)payload);
                            operator_delete_sized(payload, 0x38);
                        }
                        *(long long*)entry = 0;
                    }
                    entry += 0x18;
                } while (count);
                count = self->capacity;
            }
        } else {
            self->capacity = 0;
            count = 0;
        }
        self->free = count;
        self->good = count;
    } catch (...) {
        throw;
    }
    return ClearEntryArray_d6fd0((char*)((Struct_140fd7060_self*)self)->entryArray);
}
