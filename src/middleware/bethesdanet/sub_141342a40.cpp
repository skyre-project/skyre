// name: BethesdaNet::GetSessionKey  // src: GUESS (confidence: low) (only a name for the file; the function reads a 64-bit value from a sub-object of its argument)
// sub_141342a40: returns the 64-bit value at offset 0x78 of the sub-object stored at offset 0x21FC0 of the argument, or -1 when that sub-object pointer is null.

namespace {
// Struct_141342a40_owner: the part of the owning object this function reads; src: SHAPE (unk<offset>, size is the known prefix)
struct Struct_141342a40_owner {
    unsigned char _pad_0[0x21FC0];
    void* callback;  // 21FC0  // src: GUESS (confidence: low) (sub-object pointer, null when absent); name src: GUESS (low)
};
static_assert(sizeof(Struct_141342a40_owner) == 0x21FC8, "Struct_141342a40_owner layout");

// Struct_141342a40_sub: the part of the sub-object this function reads; src: SHAPE (unk<offset>, size is the known prefix)
struct Struct_141342a40_sub {
    unsigned char _pad_0[0x78];
    unsigned long long unk78;  // 78  // src: GUESS (confidence: low) (64-bit value returned to the caller)
};
static_assert(sizeof(Struct_141342a40_sub) == 0x80, "Struct_141342a40_sub layout");
}

extern "C" unsigned long long sub_141342a40(Struct_141342a40_owner* self /* src: GUESS (high) */) {
    Struct_141342a40_sub* sub = (Struct_141342a40_sub*)self->callback;
    if (sub)
        return sub->unk78;
    return 0xFFFFFFFFFFFFFFFFull;
}
