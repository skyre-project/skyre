// name: GetSettingsPathOrDefault  // src: GUESS (confidence: low) (string getter in the middleware area; the name describes what the code returns)
// sub_14135cd20: returns the string stored 0x2C0 bytes into the object pointed to by a1+0x23028 when that pointer is set; otherwise tail-calls sub_1413d67b0, which returns the default string.

namespace {
// Struct_14135cd20_owner: the part of the owner object this function reads; src: SHAPE (unk<offset>, size is the known prefix)
struct Struct_14135cd20_owner {
    unsigned char _pad_0[0x23028];
    void* callback;  // 23028  // src: GUESS (confidence: low) (optional sub-object holding the string); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14135cd20_owner) == 0x23030, "Struct_14135cd20_owner layout");

// Struct_14135cd20_sub: the sub-object at 23028; src: SHAPE (unk<offset>, size is the known prefix)
struct Struct_14135cd20_sub {
    unsigned char _pad_0[0x2C0];
    const char* errorMessage;  // 2C0  // src: GUESS (confidence: low) (string returned to the caller); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14135cd20_sub) == 0x2C8, "Struct_14135cd20_sub layout");
}

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_14135cd20(void* self /* src: GUESS (high) */) {
    Struct_14135cd20_owner* owner = (Struct_14135cd20_owner*)self;
    Struct_14135cd20_sub* sub = (Struct_14135cd20_sub*)owner->callback;
    if (sub)
        return sub->errorMessage;
    return bnet_Request_GetDefaultErrorMessage(self);
}
