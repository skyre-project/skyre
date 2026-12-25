// name: BethesdaNet::Unk_14147a700_HasFlag  // src: GUESS (confidence: low) (only a one-byte flag at +0x60 is read; the owning class is not identified)
// sub_14147a700: returns whether the flag byte at offset 0x60 of the object is non-zero.

namespace {
// Struct_14147a700_object: the part of the object this function reads; src: SHAPE (unk<offset>)
struct Struct_14147a700_object {
    unsigned char _pad_0[0x60];
    unsigned char flag60;  // 60  // src: GUESS (confidence: low) (non-zero means set)
};
static_assert(sizeof(Struct_14147a700_object) == 0x61, "Struct_14147a700_object layout");
}

extern "C" bool sub_14147a700(Struct_14147a700_object* self /* src: GUESS (high) */) {
    return self->flag60 != 0;
}
