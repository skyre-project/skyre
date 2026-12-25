// name: BSResource_DestroyEntryArray  // src: GUESS (confidence: low) (walks 0x18-byte entries releasing ptr at +0x10, frees array at +0x20, zeroes count header)
#include "skd_ints.h"

namespace {
// Struct_140244ea0_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140244ea0_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140244ea0_entries_2) == 0x10, "Struct_140244ea0_entries_2 layout");
}

namespace {
// Struct_140244ea0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140244ea0_entries {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140244ea0_entries) == 0x18, "Struct_140244ea0_entries layout");
}
// sub_140244ea0: destroy entry array at a1+0x20 (count a1+4), free via sub_140245c40, zero header.

namespace {
// Struct_140244ea0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140244ea0_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140244ea0_self) == 0x28, "Struct_140244ea0_self layout");
}
extern "C" void EmptyFunction_46e60(void*, void*);  // 140246e60
extern "C" void BSResource_DeallocateTagged_45c40(void* a1);  // 140245c40

extern "C" long long sub_140244ea0(Struct_140244ea0_self* self /* src: GUESS (medium) */) {
    s64 result = 0;  // src: GUESS (low)
    try {
        Struct_140244ea0_entries* entries = (Struct_140244ea0_entries*)self->unk20;  // src: GUESS (medium)
        if (entries) {
            int remaining = self->unk04;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    if (entries->unk10) {
                        EmptyFunction_46e60(entries, ((Struct_140244ea0_entries_2*)entries)->unk08);
                        entries->unk10 = 0;
                    }
                    ++entries;
                } while (remaining);
                entries = (Struct_140244ea0_entries*)self->unk20;
            }
            // Free the array block itself once all entries are released.
            BSResource_DeallocateTagged_45c40(entries);
            *(long long*)&self->unk04 = 0;
            self->unk20 = 0;
            self->unk0C = 0;
        } else {
            *(long long*)&self->unk04 = 0;
            self->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
    return result;  // src: GUESS (low)
}
