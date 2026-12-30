// name: GetOwnedStringOrDefault  // src: GUESS (confidence: low) (no name in the packet; returns a string stored inside an object at +0x23028, or a fallback string)
// sub_1413b8c00: returns the string at offset 0x2B8 of the object stored at offset 0x23028 of the argument. When that pointer is null it tail-jumps to sub_1413d67b0 with the same argument.

namespace {
// Struct_1413b8c00_owner: the part of the object this function reads; src: SHAPE (unk<offset>, size is the known prefix)
struct Struct_1413b8c00_owner {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  // src: GUESS (confidence: low) (sub-object holding the string); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413b8c00_owner) == 0x23030, "Struct_1413b8c00_owner layout");

// Struct_1413b8c00_subobject: the sub-object at +0x23028; src: SHAPE (unk<offset>)
struct Struct_1413b8c00_subobject {
    unsigned char _pad_0[0x2B8];
    const char text[1];  // 2B8  // src: GUESS (confidence: low) (string returned to the caller)
};
}

// sub_1413d67b0: the fallback taken when the sub-object is missing; src: GUESS (confidence: low) (tail-jumped to by sub_1413b8c00, returns the default string)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413b8c00(Struct_1413b8c00_owner* owner /* src: GUESS (high) */) {
    Struct_1413b8c00_subobject* sub = (Struct_1413b8c00_subobject*)owner->callback;
    if (sub)
        return sub->text;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
