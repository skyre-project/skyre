// name: Actor::GetInnerVector3  // src: GUESS (confidence: low) (copies 12 bytes from self->+0x10 sub-object at +0x124, returns non-null flag)
// sub_1407012f0 -- copies the 12 bytes at (self->+0x10)+0x124 into *out; returns whether the pointer was non-null.

namespace {
// Struct_1407012f0_inner_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407012f0_inner_2 {
    unsigned char _pad_0[0x124];
    unsigned char unk124[0x8];          // 124  src: SHAPE (embedded object: address only)
    unsigned int unk12C;                // 12C
};
static_assert(sizeof(Struct_1407012f0_inner_2) == 0x130, "Struct_1407012f0_inner_2 layout");
}

namespace {
struct Struct_1407012f0_inner;
}

namespace {
// Struct_1407012f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407012f0_self {
    unsigned char _pad_0[0x10];
    Struct_1407012f0_inner* unk10;  // 10
};
static_assert(sizeof(Struct_1407012f0_self) == 0x18, "Struct_1407012f0_self layout");
}

namespace {
// Struct_1407012f0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407012f0_out {
    long long unk00;                    // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407012f0_out) == 0x10, "Struct_1407012f0_out layout");
}
extern "C" bool sub_1407012f0(Struct_1407012f0_self* self, Struct_1407012f0_out* out /* src: GUESS (medium) */) {
    Struct_1407012f0_inner_2* inner = (Struct_1407012f0_inner_2*)self->unk10;  // src: GUESS (low)
    bool nonNull = inner != 0;  // src: GUESS (medium)
    if (inner) {
        out->unk00 = *(long long*)inner->unk124;
        out->unk08 = inner->unk12C;
    }
    return nonNull;  // src: GUESS (low)
}
