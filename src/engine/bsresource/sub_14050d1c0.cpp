// name: BSResourceEntryArray::Clear  // src: GUESS (confidence: medium) (loops over 0x18-byte entries releasing live slots, frees the buffer, zeroes count and capacity heade)
// sub_14050d1c0: clear a dynamic array of 0x18-byte entries (release slots, free buffer, zero header)
#include <windows.h>

namespace {
// Struct_14050d1c0_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050d1c0_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14050d1c0_entries_2) == 0x10, "Struct_14050d1c0_entries_2 layout");
}

namespace {
// Struct_14050d1c0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050d1c0_entries {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_14050d1c0_entries) == 0x18, "Struct_14050d1c0_entries layout");
}

namespace {
// Struct_14050d1c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050d1c0_self {
    unsigned char _pad_0[0x4];
    unsigned int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14050d1c0_self) == 0x28, "Struct_14050d1c0_self layout");
}

extern "C" void EmptyFunction_0f0d0(void*, void*);  // 14050f0d0
extern "C" long long BSResource_FreeWithTag(void* p);  // 14050e0f0

extern "C" long long sub_14050d1c0(Struct_14050d1c0_self* self /* src: GUESS (medium) */) {
    long long freeResult = 0;  // src: GUESS (medium) (holds return of sub_14050e0f0, the buffer free)
    try {
        Struct_14050d1c0_entries* entries = (Struct_14050d1c0_entries*)self->entries;  // src: GUESS (medium) (array base)
        if (entries) {
            unsigned count = self->count;  // src: GUESS (medium) (element count)
            if (count) {
                do {
                    --count;
                    // release each slot that holds a live pointer
                    if (entries->unk10) {
                        EmptyFunction_0f0d0(entries, ((Struct_14050d1c0_entries_2*)entries)->unk08);
                        entries->unk10 = 0;
                    }
                    ++entries;
                } while (count);
                entries = (Struct_14050d1c0_entries*)self->entries;
            }
            freeResult = BSResource_FreeWithTag(entries);  // src: GUESS (low)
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
    return freeResult;  // src: GUESS (low)
}
