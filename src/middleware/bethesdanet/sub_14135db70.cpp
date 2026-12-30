// name: BethesdaNet::GetStringOrDefault  // src: GUESS (confidence: medium) (returns a string stored 0x2C0 bytes into the object at +0x23028, or a fallback when that pointer is null)
// sub_14135db70: reads a pointer at +0x23028 of its argument. If it is set, returns the string block at +0x2C0 inside it; otherwise tail-calls the fallback routine with the same argument.

namespace {
// Struct_14135db70_owner: the part of the object this function reads; src: SHAPE (unk<offset>, size is the known prefix)
struct Struct_14135db70_owner {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  // src: GUESS (confidence: medium) (block that holds the string at +0x2C0); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14135db70_owner) == 0x23030, "Struct_14135db70_owner layout");
}

// sub_1413d67b0: the fallback taken when the block at +0x23028 is null; src: GUESS (confidence: medium) (tail-called with the same argument)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner);  // 1413d67b0

extern "C" const char* sub_14135db70(void* owner /* src: GUESS (high) */) {
    Struct_14135db70_owner* self = (Struct_14135db70_owner*)owner;
    char* block = self->callback;
    if (!block)
        return bnet_Request_GetDefaultErrorMessage(owner);
    return block + 0x2C0;
}
