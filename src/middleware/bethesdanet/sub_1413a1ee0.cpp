// name: BethesdaNet::GetStringOrDefault  // src: GUESS (confidence: low) (returns a string stored 0x2C0 bytes into a sub-object at 0x23028, otherwise the fallback default string)
// sub_1413a1ee0: returns the string held in the sub-object pointed to by the owner's +0x23028 field, or the default string when that pointer is null.

namespace {
// Struct_1413a1ee0_owner: the part of the owner this function reads; src: SHAPE (unk<offset>)
struct Struct_1413a1ee0_owner {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  // src: GUESS (confidence: low) (sub-object holding the string at +0x2C0); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413a1ee0_owner) == 0x23030, "Struct_1413a1ee0_owner layout");
}

// sub_1413d67b0: the fallback path; retail jumps here with the same owner argument when the sub-object is null; src: GUESS (confidence: low) (tail target, returns the default string)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413a1ee0(void* owner /* src: GUESS (high) */) {
    Struct_1413a1ee0_owner* self = (Struct_1413a1ee0_owner*)owner;
    char* subObject = self->callback;
    if (subObject)
        return subObject + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
