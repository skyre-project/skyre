// name: BethesdaNet::GetSubobjectString  // src: GUESS (confidence: low) (returns a string inside an object held at +0x23028 of the caller's object, else a fallback string from another function)
// sub_141436b30: returns the string at offset 0x2C0 of the object stored at +0x23028, or tail-jumps to sub_1413d67b0 when that pointer is null.

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self /* src: GUESS (high) */);  // 1413d67b0

namespace {
// Struct_141436b30_owner: the owner object, only the field this function reads; src: SHAPE (unk<offset>)
struct Struct_141436b30_owner {
    unsigned char _pad_0[0x23028];
    void* callback;  // 23028  // src: GUESS (medium) (object holding a string block at +0x2C0); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141436b30_owner) == 0x23030, "Struct_141436b30_owner layout");
}

extern "C" const char* sub_141436b30(void* self /* src: GUESS (high) */) {
    Struct_141436b30_owner* owner = (Struct_141436b30_owner*)self;
    char* block = (char*)owner->callback;
    if (block)
        return block + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(self);
}
