// name: ClearEntryList  // src: GUESS (confidence: low) (loops 0x18-byte entries at +0x318, releases non-null +0x10 pointers, then zeroes count and list head)
// sub_140456e90: release each live 0x18-byte entry in the list at a1+0x318 (count at a1+4), then zero the list header.

namespace {
// Struct_140456e90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140456e90_self {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x308];
    void* unk318;  // 318
};
static_assert(sizeof(Struct_140456e90_self) == 0x320, "Struct_140456e90_self layout");
}
#include "types/_nested.h"

namespace {
// Struct_140456e90_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140456e90_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140456e90_entry_2) == 0x10, "Struct_140456e90_entry_2 layout");
}

namespace {
// Struct_140456e90_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140456e90_entry {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140456e90_entry) == 0x18, "Struct_140456e90_entry layout");
}
extern "C" void EmptyFunction_5adb0();  // 14045adb0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_140456e90(Struct_140456e90_self* owner /* src: GUESS (low) */) {
    try {
        Struct_140456e90_self* self = owner;
        Struct_140456e90_entry* entry = (Struct_140456e90_entry*)self->unk318;  // src: GUESS (medium) first entry of the 0x18-byte list
        if (entry) {
            unsigned int remaining = self->unk04;  // src: GUESS (medium) entry count
            if (remaining) {
                do {
                    --remaining;
                    // only entries with a live pointer at +0x10 are torn down
                    if (entry->unk10) {
                        ((void (*)(void*, void*))EmptyFunction_5adb0)(entry, ((Struct_140456e90_entry_2*)entry)->unk08);
                        entry->unk10 = 0;
                        BSFixedString_Release(entry);
                    }
                    ++entry;
                } while (remaining);
            }
            *(unsigned long long*)&self->unk04 = 0;
            self->unk318 = 0;
            self->unk0C = 0;
        } else {
            *(unsigned long long*)&self->unk04 = 0;
            self->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
}
