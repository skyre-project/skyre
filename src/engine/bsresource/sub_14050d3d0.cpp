// name: BSResource::EntryDB::Clear  // src: GUESS (confidence: low) (loops over 0x18-byte entries at self+0x28, frees 0x38 payloads, resets counts, then tail-calls a bas)
// sub_14050d3d0: cloned from sub_1405128a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14050d3d0: clears 0x18-byte entries at a1+0x28 (freeing each 0x38-byte payload), resets counts, tail-calls sub_14050d1c0(a1+8).
#include "types/_nested.h"

namespace {
// Struct_14050d3d0_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14050d3d0_entry {
    char* heldArray;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14050d3d0_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050d3d0_entries {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14050d3d0_entries) == 0x18, "Struct_14050d3d0_entries layout");
}

namespace {
// Struct_14050d3d0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050d3d0_self {
    unsigned char _pad_0[0x8];
    unsigned char entryArray[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14050d3d0_self) == 0x10, "Struct_14050d3d0_self layout");
}

// Opaque_14050d3d0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050d3d0_payload;
extern "C" void sub_14050d480(void* self);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long BSResourceEntryArray_Clear_0d1c0(void* self);  // 14050d1c0

extern "C" long long sub_14050d3d0(clib::BSTScatterTable* self /* src: GUESS (medium) */) {
    try {
        Struct_14050d3d0_entries* entries = (Struct_14050d3d0_entries*)*(char**)&self->entries;  // src: GUESS (medium)
        int count;  // src: GUESS (medium)
        if (entries) {
            count = self->capacity;
            if (count) {
                char* entry = (char*)&entries->next;  // src: GUESS (medium)
                do {
                    --count;
                    if (*(long long*)entry) {
                        Opaque_14050d3d0_payload* payload = (Opaque_14050d3d0_payload*)((Struct_14050d3d0_entry*)entry)[-1].heldArray;  // src: GUESS (medium)
                        if (payload) {
                            sub_14050d480(payload);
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
    return BSResourceEntryArray_Clear_0d1c0(((Struct_14050d3d0_self*)self)->entryArray);
}
