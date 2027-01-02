// name: Struct_141440da0_owner-based string getter  // src: GUESS (confidence: low) (returns a string taken from a pointer stored at +0x23028, or a fallback string)
// sub_141440da0: returns the string at offset 0x2C0 of the object stored at +0x23028 when that pointer is set; otherwise it returns the fallback from sub_1413d67b0.

namespace {
// Struct_141440da0_owner: the part of the object this function reads; src: SHAPE (unk<offset>)
struct Struct_141440da0_owner {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  // src: GUESS (confidence: low) (a sub-object with a string at +0x2C0); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141440da0_owner) == 0x23030, "Struct_141440da0_owner layout");
}

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_141440da0(Struct_141440da0_owner* self /* src: GUESS (high) */) {
    char* sub = self->callback;
    if (sub)
        return sub + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(self);
}
