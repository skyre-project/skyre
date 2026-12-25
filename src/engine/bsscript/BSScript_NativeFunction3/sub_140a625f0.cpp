// name: BSScriptNativeFunction3::ReadFlag7  // src: GUESS (confidence: low) (the function reads a flag byte of its third argument; no name in the packet)
// sub_140a625f0: returns false when bit 0 of the byte at +0xDC is set, otherwise returns bit 7 of that byte.
// The object pointer arrives in r8, the third argument register, so the first two parameters are unused.

namespace {
// Struct_140a625f0_self: the part of the object this function reads; src: SHAPE (unk<offset>)
struct Struct_140a625f0_self {
    unsigned char _pad_0[0xDC];
    unsigned char flags;  // DC  // src: GUESS (confidence: low) (bit 0 blocks the result, bit 7 is the result)
};
static_assert(sizeof(Struct_140a625f0_self) == 0xDD, "Struct_140a625f0_self layout");
}

extern "C" bool sub_140a625f0(void* /* src: GUESS (high) (unused, rcx) */,
                              void* /* src: GUESS (high) (unused, rdx) */,
                              Struct_140a625f0_self* self /* src: GUESS (high) (r8) */) {
    if (self->flags & 0x01)
        return false;
    return (self->flags & 0x80) != 0;
}
