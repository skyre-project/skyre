// name: BSNetFlagSwap::SetFlag45  // src: GUESS (confidence: low) (only the exchange at +0x45 is known; the Bethesda net object name is unknown)
// sub_1413a5060: sets the byte at offset 0x45 to 1 and returns the byte's previous value.

namespace {
// Struct_1413a5060_self: the part of the object this function touches; src: SHAPE (unk<offset>)
struct Struct_1413a5060_self {
    unsigned char _pad_0[0x45];
    unsigned char previous;  // 45  // src: GUESS (confidence: low) (flag; the old value is returned and it is set to 1); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413a5060_self) == 0x46, "Struct_1413a5060_self layout");
}

extern "C" unsigned char sub_1413a5060(Struct_1413a5060_self* self /* src: GUESS (high) */) {
    const unsigned char previous = self->previous;
    self->previous = 1;
    return previous;
}
