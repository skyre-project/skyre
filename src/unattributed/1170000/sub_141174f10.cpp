// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (iterates 0x18-byte entries freeing payloads, resets count fields at +0xc/+0x10/+0x14, tail-calls bas)
// sub_141174f10: cloned from sub_1405128a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_141174f10: clears 0x18-byte entries at a1+0x28 (freeing each 0x38-byte payload), resets counts, tail-calls sub_141174e20(a1+8).
#include "types/_nested.h"

namespace {
// Struct_141174f10_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141174f10_entries {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141174f10_entries) == 0x18, "Struct_141174f10_entries layout");
}

namespace {
// Struct_141174f10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141174f10_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141174f10_self) == 0x10, "Struct_141174f10_self layout");
}

// Opaque_141174f10_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141174f10_payload;
extern "C" void sub_141174fc0(char* self);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long sub_141174e20(char* self);

extern "C" long long sub_141174f10(clib::BSTScatterTable* self /* src: GUESS (high) */) {
    try {
        Struct_141174f10_entries* entries = (Struct_141174f10_entries*)*(char**)&self->entries;  // src: GUESS (medium)
        int count;  // src: GUESS (medium)
        if (entries) {
            count = self->capacity;
            if (count) {
                char* entry = (char*)&entries->unk10;  // src: GUESS (medium)
                do {
                    --count;
                    if (*(long long*)entry) {
                        Opaque_141174f10_payload* payload = (Opaque_141174f10_payload*)*(char**)(entry - 8);  // src: GUESS (medium)
                        if (payload) {
                            sub_141174fc0((char*)payload);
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
    return sub_141174e20((char*)((Struct_141174f10_self*)self)->unk08);
}
