// name: ResetEntryArray  // src: GUESS (confidence: low) (clears 0x18-byte entry array at +0x68, zeroes counters at +0x4c/+0x50/+0x54, memsets +0x78 block; ow)
// Clears the 0x18-byte entry array at +0x68 (count +0x4c), resets counters, memsets the block at +0x78, zeroes three qwords.
#include <string.h>

namespace {
// Struct_1408e3a30_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e3a30_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408e3a30_entry_2) == 0x10, "Struct_1408e3a30_entry_2 layout");
}

namespace {
// Struct_1408e3a30_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e3a30_entry {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1408e3a30_entry) == 0x18, "Struct_1408e3a30_entry layout");
}

// Opaque_1408e3a30_memsetResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408e3a30_memsetResult;

namespace {
// Struct_1408e3a30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e3a30_self {
    unsigned char _pad_0[0x4C];
    int unk4C;                          // 4C
    int unk50;                          // 50
    int unk54;                          // 54
    unsigned char _pad_58[0x10];
    void* unk68;  // 68
    unsigned char _pad_70[0x8];
    unsigned char unk78[0xA0];          // 78
    void* unk118;                       // 118
    void* unk120;                       // 120
    void* unk128;                       // 128
};
static_assert(sizeof(Struct_1408e3a30_self) == 0x130, "Struct_1408e3a30_self layout");
}

extern "C" void EmptyFunction_e3b10(void*, void*);  // 1408e3b10

extern "C" void* sub_1408e3a30(Struct_1408e3a30_self* self /* src: GUESS (medium) */) {
    Struct_1408e3a30_entry* entry = (Struct_1408e3a30_entry*)self->unk68;  // src: GUESS (medium)
    int remaining;  // src: GUESS (medium)
    if (entry) {
        remaining = self->unk4C;
        if (remaining) {
            do {
                --remaining;
                // Release the entry's owned pointer at +0x10 if it is set.
                if (entry->unk10) {
                    EmptyFunction_e3b10(entry, ((Struct_1408e3a30_entry_2*)entry)->unk08);
                    entry->unk10 = 0;
                }
                ++entry;
            } while (remaining);
            remaining = self->unk4C;
        }
    } else {
        self->unk4C = 0;
        remaining = 0;
    }
    self->unk50 = remaining;
    self->unk54 = remaining;
    Opaque_1408e3a30_memsetResult* memsetResult = (Opaque_1408e3a30_memsetResult*)memset(&self->unk78, 0, 0xA0);  // src: GUESS (low)
    self->unk118 = 0;
    self->unk120 = 0;
    self->unk128 = 0;
    return memsetResult;  // src: GUESS (low)
}
