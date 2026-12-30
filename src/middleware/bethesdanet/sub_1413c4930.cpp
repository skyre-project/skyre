// name: GetOwnerStringOrDefault  // src: GUESS (confidence: low) (middleware/bethesdanet area; returns a string inside the object at +0x23028 or a default string)
// sub_1413c4930: returns the string at offset 0x2C0 of the object held at +0x23028 when that pointer is set; otherwise tail-calls sub_1413d67b0, which yields the default string.

#include <cstddef>

namespace {
// Struct_1413c4930_owner: the part of the object this function reads; src: SHAPE (unk<offset>, size is the known prefix)
struct Struct_1413c4930_owner {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  // src: GUESS (confidence: low) (optional sub-object holding the string at +0x2C0); name src: GUESS (medium)
};
static_assert(offsetof(Struct_1413c4930_owner, callback) == 0x23028, "Struct_1413c4930_owner offset");
}

// sub_1413d67b0: the fallback that produces the default string when the sub-object is absent; src: GUESS (confidence: low) (retail jumps to it with the same argument)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self);  // 1413d67b0

extern "C" const char* sub_1413c4930(void* self /* src: GUESS (high) */) {
    Struct_1413c4930_owner* owner = (Struct_1413c4930_owner*)self;
    if (owner->callback)
        return owner->callback + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(self);
}
