// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (walks 0x18-byte entries, frees each payload, resets counts, then tail-calls a helper on self+8)
// sub_140244f90: cloned from sub_1405128a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140244f90: clears 0x18-byte entries at self+0x28 (freeing each 0x38-byte payload), resets counts, tail-calls sub_140244ea0(self+8).
#include "types/_nested.h"

namespace {
// Struct_140244f90_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140244f90_entry {
    char* heldMap;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140244f90_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140244f90_entries {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140244f90_entries) == 0x18, "Struct_140244f90_entries layout");
}

namespace {
// Struct_140244f90_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140244f90_self {
    unsigned char _pad_0[0x8];
    unsigned char entryArray[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140244f90_self) == 0x10, "Struct_140244f90_self layout");
}

// Opaque_140244f90_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140244f90_payload;
extern "C" void BSTHashMap_Clear_45040(void* self);  // 140245040
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void sub_140244ea0(void* self);

extern "C" void sub_140244f90(clib::BSTScatterTable* self /* src: GUESS (high) */) {
    try {
        Struct_140244f90_entries* entries = (Struct_140244f90_entries*)*(char**)&self->entries;  // src: GUESS (medium) entry array base
        int count;  // src: GUESS (medium) live entry count
        if (entries) {
            count = self->capacity;
            if (count) {
                char* entry = (char*)&entries->next;  // src: GUESS (medium) key slot of the first entry
                do {
                    --count;
                    if (*(long long*)entry) {
                        Opaque_140244f90_payload* payload = (Opaque_140244f90_payload*)((Struct_140244f90_entry*)entry)[-1].heldMap;  // src: GUESS (medium) entry payload pointer
                        if (payload) {
                            // payload is a nested map: clear it, then sized-free the 0x38-byte block
                            BSTHashMap_Clear_45040(payload);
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
    // tail call: BSResource_DestroyEntryArray on the embedded array at self+8
    sub_140244ea0(((Struct_140244f90_self*)self)->entryArray);
}
