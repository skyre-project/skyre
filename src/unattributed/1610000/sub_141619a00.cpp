// name: TryAssignFromOtherIfInnerCheck  // src: GUESS (confidence: low) (calls virtual slot 0x20 on the held inner object; on true copies other+0xc into self+0x10 and return)
// sub_141619a00: if (inner->vfunc20()) { a1->+0x10 = a3->+0xc; return 1; } return 0;

// Opaque_141619a00_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141619a00_unused;

namespace {
// Struct_141619a00_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141619a00_other {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_141619a00_other) == 0x10, "Struct_141619a00_other layout");
}

namespace {
// Struct_141619a00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141619a00_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141619a00_self) == 0x18, "Struct_141619a00_self layout");
}
extern "C" char sub_141619a00(Struct_141619a00_self* self /* src: GUESS (high) */, Opaque_141619a00_unused* unused /* src: GUESS (high) */, Struct_141619a00_other* other /* src: GUESS (medium) */) {
    char* inner = (char*)self->unk00;  // src: GUESS (medium)
    if (!(*(unsigned char (**)(void*))(*(char**)inner + 0x20))(inner))
        return 0;
    self->unk10 = other->unk0C;
    return 1;
}
