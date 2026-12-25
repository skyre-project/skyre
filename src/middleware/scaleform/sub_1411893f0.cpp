// name: Scaleform::Object::IsFlagClear  // src: GUESS (confidence: low) (only the Scaleform area is known; the byte at +0xC0 is read as a flag and the function returns whether it is zero)
// sub_1411893f0: returns true when the byte at offset 0xC0 of the object is zero.

namespace {
// Struct_1411893f0_self: the part of the object this function reads; src: SHAPE (unk<offset>)
struct Struct_1411893f0_self {
    unsigned char _pad_0[0xC0];
    unsigned char unkC0;  // C0  // src: GUESS (confidence: low) (flag byte, zero means clear)
};
static_assert(sizeof(Struct_1411893f0_self) == 0xC1, "Struct_1411893f0_self layout");
}

extern "C" bool sub_1411893f0(Struct_1411893f0_self* self /* src: GUESS (high) */) {
    return self->unkC0 == 0;
}
