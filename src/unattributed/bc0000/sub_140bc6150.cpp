// name: EntryArray::Clear  // src: GUESS (confidence: low) (loops over 0x18-stride entries at +0x20 releasing per-entry pointers, frees array, zeroes count and )
#include "skd_ints.h"

namespace {
// Struct_140bc6150_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc6150_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140bc6150_entry_2) == 0x10, "Struct_140bc6150_entry_2 layout");
}

namespace {
// Struct_140bc6150_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc6150_entry {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc6150_entry) == 0x18, "Struct_140bc6150_entry layout");
}
// sub_140bc6150: cloned from sub_140244ea0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140bc6150: destroy entry array at a1+0x20 (count a1+4), free via sub_140bc7740, zero header.

namespace {
// Struct_140bc6150_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc6150_self {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int freeCursor;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc6150_self) == 0x28, "Struct_140bc6150_self layout");
}
extern "C" void EmptyFunction_c85e0();  // 140bc85e0
extern "C" void BSResource_FreeBlockTagged(void* array /* src: GUESS (medium) */);  // 140bc7740

extern "C" long long sub_140bc6150(Struct_140bc6150_self* self /* src: GUESS (medium) */) {
    s64 ret = 0;  // src: GUESS (low)
    try {
        Struct_140bc6150_entry* entry = (Struct_140bc6150_entry*)self->entries;  // entry array at +0x20 (src: GUESS (low))
        if (entry) {
            int count = self->count;  // src: GUESS (medium)
            if (count) {
                do {
                    --count;
                    if (entry->next) {
                        ((void (*)(char*, char*))EmptyFunction_c85e0)((char*)entry, (char*)((Struct_140bc6150_entry_2*)entry)->mappedItem);
                        entry->next = 0;
                    }
                    ++entry;
                } while (count);
                entry = (Struct_140bc6150_entry*)self->entries;
            }
            BSResource_FreeBlockTagged(entry);  // src: GUESS (low)
            *(long long*)&self->count = 0;
            self->entries = 0;
            self->freeCursor = 0;
        } else {
            *(long long*)&self->count = 0;
            self->freeCursor = 0;
        }
    } catch (...) {
        throw;
    }
    return ret;  // src: GUESS (low)
}
