// name: BethesdaNet::GetByteFlagFromSubobject  // src: GUESS (confidence: low) (loads pointer at +0xc0, returns byte at +0x38 or 0 when null)
// sub_141256080 -- bethesda.net: the byte at +0x38 of the object at a1+0xc0, 0 when there is none.
// asm2cpp could not translate it: it tail-jumps into a shared tail inside another function's body (0x1412cc720).

namespace {
struct Struct_141256080_subobject;
}

namespace {
// Struct_141256080_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141256080_self {
    unsigned char _pad_0[0xC0];
    Struct_141256080_subobject* subobject;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_141256080_self) == 0xC8, "Struct_141256080_self layout");
}

namespace {
// Struct_141256080_subobject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141256080_subobject {
    unsigned char _pad_0[0x38];
    unsigned char unk38;  // 38
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_141256080_subobject) == 0x40, "Struct_141256080_subobject layout");
}
extern "C" unsigned char sub_141256080(Struct_141256080_self* self /* src: GUESS (high) */) {
    Struct_141256080_subobject* subobject = self->subobject;  // src: GUESS (medium) pointer stored at +0xc0
    if (!subobject) return 0;  // no object at +0xc0, so report 0
    return subobject->unk38;
}
