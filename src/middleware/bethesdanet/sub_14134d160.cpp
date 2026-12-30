// name: GetOwnerDisplayName  // src: GUESS (confidence: low) (no caller or RTTI in the packet; returns a string inside the owner object, or falls back to a shared default)
// sub_14134d160: returns the string at offset 0x8A0 of the object held at offset 0x23028 of the argument; when that pointer is null it tail-calls sub_1413d67b0 instead.

#include <cstddef>

namespace {
// Struct_14134d160_owner: the object passed in; only the pointer at 0x23028 is used here; src: SHAPE (a view, class not known)
struct Struct_14134d160_owner {
    unsigned char _pad_0[0x23028];
    void* callback;  // 23028  // src: GUESS (confidence: low) (holds a sub-object whose +0x8A0 is a string); name src: GUESS (medium)
};
static_assert(offsetof(Struct_14134d160_owner, callback) == 0x23028, "Struct_14134d160_owner layout");
static_assert(sizeof(Struct_14134d160_owner) == 0x23030, "Struct_14134d160_owner layout");
}

extern "C" const char* bnet_Request_GetDefaultErrorMessage(Struct_14134d160_owner* owner /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_14134d160(Struct_14134d160_owner* owner /* src: GUESS (high) */) {
    char* holder = (char*)owner->callback;
    if (holder)
        return holder + 0x8A0;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
