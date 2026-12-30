// name: BethesdaNetRequest::GetFlag19  // src: GUESS (confidence: low) (a one-byte flag at +0x19 of an object in the bethesdanet area; the name is a placeholder until the owning class is known)
// sub_141485960: returns true when the byte at offset 0x19 of the object is non-zero.

namespace {
// Struct_141485960_self: the part of the object this function reads (unk<offset>), size is the known prefix; src: SHAPE (a view, class not known)
struct Struct_141485960_self {
    unsigned char _pad_0[0x19];
    unsigned char isStopped;  // 19  // src: GUESS (confidence: low) (flag, non-zero means set); name src: GUESS (low)
};
static_assert(sizeof(Struct_141485960_self) == 0x1A, "Struct_141485960_self layout");
}

extern "C" bool sub_141485960(Struct_141485960_self* self /* src: GUESS (high) */) {
    return self->isStopped != 0;
}
