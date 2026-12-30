// name: BethesdaNet::IsFlag19Set  // src: GUESS (confidence: low) (the packet has no names or callers; the function only reads one byte at +0x19 of its argument)
// sub_141396620: returns true when the byte at offset 0x19 of the object is non-zero.

namespace {
// Struct_141396620_base: the one field this function reads (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_141396620_base {
    unsigned char _pad_0[0x19];
    unsigned char isStopped;  // 19  src: GUESS (low)
};
static_assert(sizeof(Struct_141396620_base) == 0x1A, "Struct_141396620_base layout");
}

extern "C" bool sub_141396620(Struct_141396620_base* self /* src: GUESS (high) */) {
    return self->isStopped != 0;
}
