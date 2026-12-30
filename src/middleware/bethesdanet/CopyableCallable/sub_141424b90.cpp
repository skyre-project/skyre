// name: GetOwnedCString  // src: GUESS (confidence: low) (no RTTI or name in the packet; returns a string stored in the object at +0x23028, or falls back to a default string)
// sub_141424b90: returns the C string at offset 0x2C0 of the object held at offset 0x23028 of its argument, or the fallback string when that pointer is null.

#include <cstddef>

namespace {
// Struct_141424b90_owner: the part of the owner this function reads; src: SHAPE (unk<offset>), size is the known prefix
struct Struct_141424b90_owner {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  // src: GUESS (confidence: low) (a sub-object holding a string at +0x2C0); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141424b90_owner) == 0x23030, "Struct_141424b90_owner layout");
static_assert(offsetof(Struct_141424b90_owner, callback) == 0x23028, "Struct_141424b90_owner::unk23028 offset");
}

// sub_1413d67b0: the fallback path; takes the same object and returns the default string; src: SHAPE (tail-jumped to, signature inferred from the jump)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner /* src: SHAPE (same argument as passed in) */);  // 1413d67b0

extern "C" const char* sub_141424b90(void* owner /* src: GUESS (high) */) {
    Struct_141424b90_owner* self = (Struct_141424b90_owner*)owner;
    char* sub = self->callback;
    if (sub)
        return sub + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
