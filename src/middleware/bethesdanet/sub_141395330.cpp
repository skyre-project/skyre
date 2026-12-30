// name: BethesdaNet::IsFlag78Set  // src: GUESS (confidence: low) (only reads one byte at +0x78 of its argument; the owning class is unknown)
// sub_141395330: returns true when the byte at offset 0x78 of the object is non-zero.

namespace {
// Struct_141395330_self: the part of the object this function reads; src: SHAPE (unk<offset>)
struct Struct_141395330_self {
    unsigned char _pad_0[0x78];
    unsigned char isCancelled;  // 78  // src: GUESS (confidence: low) (a boolean flag, non-zero means set); name src: GUESS (low)
};
static_assert(sizeof(Struct_141395330_self) == 0x79, "Struct_141395330_self layout");
}

extern "C" bool sub_141395330(Struct_141395330_self* self /* src: GUESS (high) */) {
    return self->isCancelled != 0;
}
