// name: ReleaseEntryList  // src: GUESS (confidence: low) (loops 0x18-byte entries at +0x318, frees live ones via sub_140eb1100, zeroes count and header)
// sub_14079a410: cloned from sub_140456e90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14079a410: release each live 0x18-byte entry in the list at a1+0x318 (count at a1+4), then zero the list header.

namespace {
// Struct_14079a410_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14079a410_base {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x308];
    void* unk318;  // 318
};
static_assert(sizeof(Struct_14079a410_base) == 0x320, "Struct_14079a410_base layout");
}
#include "types/_nested.h"

namespace {
// Struct_14079a410_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14079a410_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14079a410_entry_2) == 0x10, "Struct_14079a410_entry_2 layout");
}

namespace {
// Struct_14079a410_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14079a410_entry {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14079a410_entry) == 0x18, "Struct_14079a410_entry layout");
}
extern "C" void EmptyFunction_9ad10();  // 14079ad10
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_14079a410(Struct_14079a410_base* self /* src: GUESS (medium) */) {
    try {
        Struct_14079a410_base* base = self;  // byte view for the fixed offsets below (src: GUESS (low))
        Struct_14079a410_entry* entry = (Struct_14079a410_entry*)base->unk318;  // src: GUESS (medium) list buffer of 0x18-byte entries
        if (entry) {
            unsigned int remaining = base->unk04;  // src: GUESS (medium) entry count
            if (remaining) {
                do {
                    --remaining;
                    // Only entries with a live handle at +0x10 are released.
                    if (entry->unk10) {
                        ((void (*)(void*, void*))EmptyFunction_9ad10)(entry, ((Struct_14079a410_entry_2*)entry)->unk08);
                        entry->unk10 = 0;
                        BSFixedString_Release(entry);
                    }
                    ++entry;
                } while (remaining);
            }
            *(unsigned long long*)&base->unk04 = 0;
            base->unk318 = 0;
            base->unk0C = 0;
        } else {
            *(unsigned long long*)&base->unk04 = 0;
            base->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
}
