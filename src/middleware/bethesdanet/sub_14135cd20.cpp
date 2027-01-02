// name: GetSettingsPathOrDefault  // src: GUESS (confidence: low) (string getter in the middleware area; the name describes what the code returns)
// sub_14135cd20: returns the string stored 0x2C0 bytes into the object pointed to by a1+0x23028 when that pointer is set; otherwise tail-calls sub_1413d67b0, which returns the default string.

namespace {
// Struct_14135cd20_owner: the part of the object this function reads; src: SHAPE (unk<offset>)
struct Struct_14135cd20_owner {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  // src: GUESS (confidence: low) (a sub-object with a string at +0x2C0); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14135cd20_owner) == 0x23030, "Struct_14135cd20_owner layout");
}

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_14135cd20(Struct_14135cd20_owner* self /* src: GUESS (high) */) {
    char* sub = self->callback;
    if (sub)
        return sub + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(self);
}
