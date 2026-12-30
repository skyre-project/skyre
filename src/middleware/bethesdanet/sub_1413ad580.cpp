// name: BethesdaNet::GetDefaultStringFromOwner  // src: GUESS (confidence: low) (returns a string pointer from the object at +0x23028, or the shared default string when that slot is empty)
// sub_1413ad580: returns the string stored 0x2C0 bytes into the object held at +0x23028 when that pointer is set; otherwise it tail-calls the routine that returns the shared default string.

#include <cstddef>

namespace {
// Struct_1413ad580_owner: the part of the owning object this function reads; src: SHAPE (unk<offset>, size is the known prefix)
struct Struct_1413ad580_owner {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  // src: GUESS (confidence: low) (a sub-object; its string block starts at +0x2C0); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ad580_owner) == 0x23030, "Struct_1413ad580_owner layout");
static_assert(offsetof(Struct_1413ad580_owner, callback) == 0x23028, "Struct_1413ad580_owner::unk23028 offset");
}

// sub_1413d67b0: returns the address of the shared default string (&Default); src: GUESS (confidence: medium) (tail-jumped to with the same first argument)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self);  // 1413d67b0

extern "C" const char* sub_1413ad580(void* self /* src: GUESS (high) */) {
    Struct_1413ad580_owner* owner = (Struct_1413ad580_owner*)self;
    char* sub = owner->callback;
    if (sub)
        return sub + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(self);
}
