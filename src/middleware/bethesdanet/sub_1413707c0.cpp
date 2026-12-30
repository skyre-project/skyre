// name: GetOwnedStringOrDefault  // src: GUESS (confidence: low) (name from the behaviour only: returns a string stored in the object at +0x23028, or a shared default string)
// sub_1413707c0: returns the string stored 0xAD0 bytes into the object held at +0x23028. When that pointer is null, it tail-jumps to sub_1413d67b0 with the same object, which supplies the default string.

#include <cstddef>

namespace {
// Struct_1413707c0_owner: the part of the owning object this function reads; src: SHAPE (unk<offset>, size is the known prefix)
struct Struct_1413707c0_owner {
    unsigned char _pad_0[0x23028];
    void* callback;  // 23028  // src: GUESS (medium) (holds an object with a string at +0xAD0; null means none); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413707c0_owner) == 0x23030, "Struct_1413707c0_owner layout");
static_assert(offsetof(Struct_1413707c0_owner, callback) == 0x23028, "Struct_1413707c0_owner::unk23028 offset");
}

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413707c0(void* self /* src: GUESS (high) */) {
    Struct_1413707c0_owner* owner = (Struct_1413707c0_owner*)self;
    char* held = (char*)owner->callback;
    if (held)
        return held + 0xAD0;
    return bnet_Request_GetDefaultErrorMessage(self);
}
