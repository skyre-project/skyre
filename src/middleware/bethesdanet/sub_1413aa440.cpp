// name: GetDefaultOrOwnedString  // src: GUESS (confidence: medium) (the name is made up; the function returns a string buffer from the object at +0x23028 or the default)
// sub_1413aa440: returns the string buffer at +0xAA0 of the object stored at +0x23028 of its argument; when that object is null, tail-jumps to sub_1413d67b0 with the same argument.

namespace {
// Struct_1413aa440_owner: the part of the argument this function reads (unk<offset>); src: SHAPE (class not known)
struct Struct_1413aa440_owner {
    unsigned char _pad_0[0x23028];
    void* callback;  // 23028  // src: GUESS (confidence: medium) (object that holds the string buffer; null when absent); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413aa440_owner) == 0x23030, "Struct_1413aa440_owner layout");
}

// sub_1413d67b0: the fallback the retail code tail-jumps to with the same argument; src: GUESS (confidence: low) (returns the default string)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413aa440(void* owner /* src: GUESS (high) */) {
    Struct_1413aa440_owner* self = (Struct_1413aa440_owner*)owner;
    char* holder = (char*)self->callback;
    if (holder)
        return holder + 0xAA0;  // src: GUESS (confidence: medium) (string buffer inside the holder)
    return bnet_Request_GetDefaultErrorMessage(owner);
}
