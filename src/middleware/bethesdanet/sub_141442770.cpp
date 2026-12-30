// name: BethesdaNet::GetSessionName  // src: GUESS (confidence: low) (returns a string stored inside an object at +0x23028, or a default string when that pointer is null)
// sub_141442770: returns the string at offset 0x2C0 of the object pointed to by the field at +0x23028.
// When that pointer is null, it returns the default string from sub_1413d67b0.

namespace {
// Struct_141442770_owner: the object this function reads; only the pointer at 0x23028 is used; src: SHAPE (class not known)
struct Struct_141442770_owner {
    unsigned char _pad_0[0x23028];
    unsigned char* callback;  // 23028  // src: GUESS (confidence: low) (pointer to a sub-object that holds the string); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141442770_owner) == 0x23030, "Struct_141442770_owner layout");
}

// sub_1413d67b0: returns the default string; src: GUESS (confidence: low) (tail-called when the sub-object pointer is null)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_141442770(void* self /* src: GUESS (high) */) {
    Struct_141442770_owner* owner = (Struct_141442770_owner*)self;
    unsigned char* sub = owner->callback;
    if (sub)
        return (const char*)(sub + 0x2C0);
    return bnet_Request_GetDefaultErrorMessage(self);
}
