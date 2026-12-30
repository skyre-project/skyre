// name: GetOwnerNameText  // src: GUESS (confidence: low) (small getter in the bethesdanet middleware; returns a text pointer from a sub-object or a default text)
// sub_141367f60: returns the text at offset 0x2C0 of the sub-object stored at +0x23028, or the default text when that sub-object is missing.

namespace {
// Struct_141367f60_owner: the part of the owning object this function reads; src: SHAPE (unk<offset>, class not known)
struct Struct_141367f60_owner {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  sub-object, null when absent  src: GUESS (medium)
};
static_assert(sizeof(Struct_141367f60_owner) == 0x23030, "Struct_141367f60_owner layout");
}

// sub_1413d67b0: the fallback that returns the default text when no sub-object is present; src: GUESS (confidence: medium) (retail jumps to it with the same argument; Hex-Rays names the default text Default)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(Struct_141367f60_owner* self);  // 1413d67b0

extern "C" const char* sub_141367f60(Struct_141367f60_owner* self /* src: GUESS (high) */) {
    char* sub = self->callback;
    if (sub)
        return sub + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(self);
}
