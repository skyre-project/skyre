// name: BSTScatterTable_ClearEntries  // src: GUESS (confidence: low) (loops 0x18-byte entries releasing the +0x10 flag and +8 payload, frees the array at +0x20, zeroes co)
// sub_141174e20: cloned from sub_140244ea0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_141174e20: destroy entry array at a1+0x20 (count a1+4), free via sub_141175ef0, zero header.
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_141174e20_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141174e20_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141174e20_entries_2) == 0x10, "Struct_141174e20_entries_2 layout");
}

namespace {
// Struct_141174e20_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141174e20_entries {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_141174e20_entries) == 0x18, "Struct_141174e20_entries layout");
}

namespace {
// Struct_141174e20_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141174e20_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141174e20_self) == 0x8, "Struct_141174e20_self layout");
}
extern "C" void EmptyFunction_77100();  // 141177100
extern "C" void MemoryManager_DeallocateWithTLSMode(void* block);  // 141175ef0

extern "C" long long sub_141174e20(clib::BSTScatterTableBody* self /* src: GUESS (high) */) {
    s64 ret = 0;  // src: GUESS (low)
    try {
        Struct_141174e20_entries* entries = (Struct_141174e20_entries*)self->entries;  // src: GUESS (medium)
        if (entries) {
            int count = self->capacity;  // src: GUESS (medium)
            if (count) {
                do {
                    --count;
                    // release each entry's payload only if its flag is set
                    if (entries->unk10) {
                        ((void (*)(char*, char*))EmptyFunction_77100)((char*)entries, (char*)((Struct_141174e20_entries_2*)entries)->unk08);
                        entries->unk10 = 0;
                    }
                    ++entries;
                } while (count);
                entries = (Struct_141174e20_entries*)self->entries;
            }
            MemoryManager_DeallocateWithTLSMode(entries);
            *(long long*)((Struct_141174e20_self*)self)->unk04 = 0;
            self->entries = 0;
            self->good = 0;
        } else {
            *(long long*)((Struct_141174e20_self*)self)->unk04 = 0;
            self->good = 0;
        }
    } catch (...) {
        throw;
    }
    return ret;  // src: GUESS (low)
}
