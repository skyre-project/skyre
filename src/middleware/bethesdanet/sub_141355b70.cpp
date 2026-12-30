// name: BethesdaNet::GetCachedString  // src: GUESS (confidence: low) (returns a string inside the object at +0x23028, or a fallback string when that pointer is null)
// sub_141355b70: returns the string stored 0x2C0 bytes into the object held at +0x23028, or the fallback when that object is absent.

namespace {
// Struct_141355b70_owner: the part of the owning object this function reads; src: SHAPE (unk<offset>, size is the known prefix; no class identity)
struct Struct_141355b70_owner {
    unsigned char _pad_0[0x23028];
    void* callback;  // 23028  // src: GUESS (confidence: low) (object whose text block is returned); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141355b70_owner) == 0x23030, "Struct_141355b70_owner layout");
}

// sub_1413d67b0: the fallback path, tail-called with the same owner pointer; src: GUESS (confidence: low) (returns a default string)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(Struct_141355b70_owner* owner /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_141355b70(Struct_141355b70_owner* owner /* src: GUESS (high) */) {
    char* text = (char*)owner->callback;
    if (text)
        return text + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
