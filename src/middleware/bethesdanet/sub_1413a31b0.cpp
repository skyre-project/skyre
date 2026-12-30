// name: BethesdaNet::GetCachedName  // src: GUESS (confidence: low) (returns a string inside the object at +0x23028 when that pointer is set; the name is a guess from the behaviour)
// sub_1413a31b0: returns the string at offset 0x2C0 of the object held at +0x23028 of the owner. If that pointer is null,
// it tail-calls sub_1413d67b0 with the same owner, which supplies the fallback.

namespace {
// Struct_1413a31b0_owner: the one field this function reads of its owner; src: SHAPE (a view, class not known)
struct Struct_1413a31b0_owner {
    unsigned char _pad_0[0x23028];
    unsigned char* callback;  // 23028  // src: GUESS (confidence: low) (holds an object with a string at +0x2C0); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413a31b0_owner) == 0x23030, "Struct_1413a31b0_owner layout");
}

// sub_1413d67b0: the fallback the tail jump goes to; src: SHAPE (callee of the tail jump; returns the default string)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(Struct_1413a31b0_owner* owner /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413a31b0(Struct_1413a31b0_owner* owner /* src: GUESS (high) */) {
    unsigned char* object = owner->callback;
    if (object)
        return (const char*)(object + 0x2C0);
    return bnet_Request_GetDefaultErrorMessage(owner);
}
