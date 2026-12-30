// name: GetDefaultOrOwnedString  // src: GUESS (confidence: low) (returns a string inside the object at +0x23028 when that pointer is set, otherwise falls back to a shared default)
// sub_141358760: returns the string stored at +0x2C0 of the sub-object at +0x23028 of its argument. When that sub-object pointer is null, it tail-calls sub_1413d67b0 with the same argument to produce the fallback.

namespace {
// Struct_141358760_owner: the part of the owner this function reads; src: SHAPE (unk<offset>)
struct Struct_141358760_owner {
    unsigned char _pad_0[0x23028];
    unsigned char* callback;  // 23028  // src: GUESS (confidence: low) (sub-object whose string is returned); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141358760_owner) == 0x23030, "Struct_141358760_owner layout");
}

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner);  // 1413d67b0: src: GUESS (confidence: low) (fallback taken when the sub-object is null; retail tail-jumps to it)

extern "C" const char* sub_141358760(void* owner /* src: GUESS (high) */) {
    Struct_141358760_owner* self = (Struct_141358760_owner*)owner;
    unsigned char* sub = self->callback;
    if (sub)
        return (const char*)(sub + 0x2C0);
    return bnet_Request_GetDefaultErrorMessage(owner);
}
