// name: BethesdaNet::GetCurrentNameOrDefault  // src: GUESS (confidence: low) (a 24-byte getter: returns a string from a sub-object of the owner, or falls back to a default string through a tail call)
// sub_1413b80c0: returns the string at offset 0x2C0 of the sub-object stored at 0x23028 of the owner, or, when that sub-object is missing, the result of the fallback function sub_1413d67b0 for the same owner.

namespace {
// Struct_1413b80c0_owner: the fields this function reads of its owner (unk<offset>), size is the known prefix; src: SHAPE (a view, class not known)
struct Struct_1413b80c0_owner {
    unsigned char _pad_0[0x23028];
    void* callback;  // 23028  // src: GUESS (low) (sub-object that holds the string at 2C0); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413b80c0_owner) == 0x23030, "Struct_1413b80c0_owner layout");
}

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413b80c0(void* owner /* src: GUESS (high) */) {
    Struct_1413b80c0_owner* self = (Struct_1413b80c0_owner*)owner;
    void* subObject = self->callback;
    if (subObject)
        return (const char*)subObject + 0x2C0;  // src: GUESS (medium) (string field of the sub-object)
    return bnet_Request_GetDefaultErrorMessage(owner);
}
