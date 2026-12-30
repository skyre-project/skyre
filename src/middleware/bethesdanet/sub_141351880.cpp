// name: BethesdaNet::GetStringOrDefault  // src: GUESS (confidence: low) (name from the small getter shape; the owner's pointer at +0x23028 holds a block whose string at +0x2C0 is returned, else a default string)
// sub_141351880: returns the string stored at +0x2C0 of the block pointed to by the owner's field at +0x23028; when that pointer is null it returns the default string through sub_1413d67b0.

namespace {
// Struct_141351880_owner: the part of the owner this getter reads; src: SHAPE (unk<offset>)
struct Struct_141351880_owner {
    unsigned char _pad_0[0x23028];
    unsigned char* callback;  // 23028  // src: GUESS (confidence: low) (block with a string at +0x2C0); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141351880_owner) == 0x23030, "Struct_141351880_owner layout");
}

// sub_1413d67b0: the fallback that yields the default string for this owner; src: GUESS (confidence: low) (tail-jumped to when the field is null)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(Struct_141351880_owner* owner /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_141351880(Struct_141351880_owner* owner /* src: GUESS (high) */) {
    unsigned char* block = owner->callback;
    if (block)
        return (const char*)(block + 0x2C0);
    return bnet_Request_GetDefaultErrorMessage(owner);
}
