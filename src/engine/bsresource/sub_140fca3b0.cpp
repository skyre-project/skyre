// name: BSResourceEntryArray::Destroy  // src: GUESS (confidence: medium) (frees the entry array at self+0x20 via sub_140fcadc0, releases per-entry payloads, then zeroes the h)
#include "skd_ints.h"

namespace {
// Struct_140fca3b0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fca3b0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fca3b0_entry_2) == 0x10, "Struct_140fca3b0_entry_2 layout");
}

namespace {
// Struct_140fca3b0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fca3b0_entry {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140fca3b0_entry) == 0x18, "Struct_140fca3b0_entry layout");
}
// sub_140fca3b0: cloned from sub_140244ea0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fca3b0: destroy entry array at a1+0x20 (count a1+4), free via sub_140fcadc0, zero header.

namespace {
// Struct_140fca3b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fca3b0_self {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fca3b0_self) == 0x28, "Struct_140fca3b0_self layout");
}
extern "C" void EmptyFunction_cb450(void*, void*);  // 140fcb450
extern "C" void BSResource_DeallocateTagged_cadc0(void* a1);  // 140fcadc0

extern "C" long long sub_140fca3b0(Struct_140fca3b0_self* self /* src: GUESS (medium) */) {
    s64 result = 0;
    try {
        Struct_140fca3b0_entry* entry = (Struct_140fca3b0_entry*)self->entries;  // src: GUESS (medium)
        if (entry) {
            int count = self->count;  // src: GUESS (medium)
            if (count) {
                do {
                    --count;
                    if (entry->unk10) {
                        // release per-entry payload before the array is freed
                        EmptyFunction_cb450(entry, ((Struct_140fca3b0_entry_2*)entry)->unk08);
                        entry->unk10 = 0;
                    }
                    ++entry;
                } while (count);
                entry = (Struct_140fca3b0_entry*)self->entries;
            }
            // BSResource_DeallocateTagged (known name, comment only)
            BSResource_DeallocateTagged_cadc0(entry);
            *(long long*)&self->count = 0;
            self->entries = 0;
            self->unk0C = 0;
        } else {
            *(long long*)&self->count = 0;
            self->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
