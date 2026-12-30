// name: BSInputEventPool::AddMouseEvent  // src: GUESS (confidence: high) (fills the next of 16 GFxMouseEvent slots with type, button, cursor position and wheel; returns it)
// sub_141172c40: append a 0x18-byte entry to the fixed 16-slot array at this+0x2f0 (count at
// this+0xc); returns the new entry, or null when full. Each field store re-reads the count, as retail.

namespace {
// Struct_141172c40_self_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141172c40_self_el {
    int entryFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x14];
};
static_assert(sizeof(Struct_141172c40_self_el) == 0x18, "Struct_141172c40_self_el layout");
}

namespace {
// Struct_141172c40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141172c40_self {
    unsigned char _pad_0[0xC];
    unsigned int index;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_141172c40_self) == 0x10, "Struct_141172c40_self layout");
}
namespace {
// Struct_141172c40_self_a_e2F0: an element of the array at 2F0, the fields this code uses; src: SHAPE (class not known)
struct Struct_141172c40_self_a_e2F0 {
    int unk00;                          // 00
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    unsigned char _pad_10[0x4];
    int unk14;  // 14
};
static_assert(sizeof(Struct_141172c40_self_a_e2F0) == 0x18, "Struct_141172c40_self_a_e2F0 layout");
// Struct_141172c40_self_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_141172c40_self_a {
    unsigned char _pad_0[0x2F0];
    Struct_141172c40_self_a_e2F0 entries[1];  // 2F0  src: GUESS (medium)
};
}

extern "C" char* sub_141172c40(Struct_141172c40_self* self, int entryKind /* src: GUESS (low) */, int entryFlags /* src: GUESS (low) */,
                               float x /* src: GUESS (low) */, float y /* src: GUESS (low) */,
                               float z /* src: GUESS (low) */, int entryParam /* src: GUESS (low) */) {
    unsigned n = self->index;  // src: GUESS (medium) current entry count
    if (n < 0x10) {
        ((Struct_141172c40_self_a*)self)->entries[(unsigned long long)n].unk00 = entryKind;
        ((Struct_141172c40_self_el*)self)[((unsigned long long)self->index + 0x20)].entryFlags = entryFlags;
        ((Struct_141172c40_self_a*)self)->entries[(unsigned long long)self->index].unk04 = x;
        ((Struct_141172c40_self_a*)self)->entries[(unsigned long long)self->index].unk08 = y;
        ((Struct_141172c40_self_a*)self)->entries[(unsigned long long)self->index].unk0C = z;
        ((Struct_141172c40_self_a*)self)->entries[(unsigned long long)self->index].unk14 = entryParam;
        unsigned idx = self->index;  // src: GUESS (medium) index of the new entry
        self->index = idx + 1;
        return (char*)&((Struct_141172c40_self_a*)self)->entries[(unsigned long long)idx].unk00;
    }
    return nullptr;
}
