// name: BSResourceEntryList::Clear  // src: GUESS (confidence: medium) (walks 0x18-byte entries releasing refs at +0x10, frees the array, zeros count and header)
#include "skd_ints.h"

namespace {
// Struct_1405127b0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405127b0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char content[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405127b0_entry_2) == 0x10, "Struct_1405127b0_entry_2 layout");
}

namespace {
// Struct_1405127b0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405127b0_entry {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405127b0_entry) == 0x18, "Struct_1405127b0_entry layout");
}
// sub_1405127b0: cloned from sub_140244ea0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1405127b0: destroy entry array at a1+0x20 (count a1+4), free via sub_140513610, zero header.

namespace {
// Struct_1405127b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405127b0_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405127b0_self) == 0x28, "Struct_1405127b0_self layout");
}
extern "C" void EmptyFunction_14c80(void*, void*);  // 140514c80
extern "C" void sub_140513610(void* a1);

extern "C" long long sub_1405127b0(Struct_1405127b0_self* self /* src: GUESS (medium) */) {
    s64 retval = 0;  // src: GUESS (high)
    try {
        Struct_1405127b0_entry* entry = (Struct_1405127b0_entry*)self->entries;  // src: GUESS (medium)
        if (entry) {
            int remaining = self->capacity;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    if (entry->next) {
                        EmptyFunction_14c80(entry, ((Struct_1405127b0_entry_2*)entry)->content);
                        entry->next = 0;
                    }
                    ++entry;
                } while (remaining);
                entry = (Struct_1405127b0_entry*)self->entries;
            }
            sub_140513610(entry);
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
    return retval;  // src: GUESS (low)
}
