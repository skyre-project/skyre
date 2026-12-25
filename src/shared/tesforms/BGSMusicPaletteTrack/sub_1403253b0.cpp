// name: BGSMusicPaletteTrack::ClearEntryArray  // src: GUESS (confidence: medium) (walks 0x18-byte entries at self+0xD8, releases each via sub_1403255a0, then zeroes count and array p)
// sub_1403253b0: cloned from sub_14073dce0 (same instruction shape; address references re-pointed by shapeclone.py)

namespace {
// Struct_1403253b0_entryArray_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403253b0_entryArray_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403253b0_entryArray_2) == 0x10, "Struct_1403253b0_entryArray_2 layout");
}

namespace {
// Struct_1403253b0_entryArray: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403253b0_entryArray {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_1403253b0_entryArray) == 0x18, "Struct_1403253b0_entryArray layout");
}

namespace {
// Struct_1403253b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403253b0_self {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0xC8];
    void* unkD8;  // D8
};
static_assert(sizeof(Struct_1403253b0_self) == 0xE0, "Struct_1403253b0_self layout");
}
extern "C" void EmptyFunction_255a0(void*, void*);  // 1403255a0

// Clears a 0x18-byte-entry array at self+0xD8 and resets its count at self+4.
extern "C" void sub_1403253b0(Struct_1403253b0_self* self /* src: GUESS (medium) */) {
    try {
        Struct_1403253b0_entryArray* entryArray = (Struct_1403253b0_entryArray*)self->unkD8;  // src: GUESS (medium)
        if (entryArray) {
            unsigned int remaining = self->unk04;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    // Release only entries whose pointer slot at +0x10 is set.
                    if (entryArray->unk10) {
                        EmptyFunction_255a0(entryArray, ((Struct_1403253b0_entryArray_2*)entryArray)->unk08);
                        entryArray->unk10 = 0;
                    }
                    ++entryArray;
                } while (remaining);
            }
            *(long long*)&self->unk04 = 0;
            self->unkD8 = 0;
            self->unk0C = 0;
        } else {
            *(long long*)&self->unk04 = 0;
            self->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
}
