// name: GetSubobjectStringOrDefault  // src: GUESS (confidence: low) (a getter on a struct holding a pointer at +0x23028; the name only describes what it returns)
// sub_14134bf90: returns the string stored 0x8A0 bytes into the object held at +0x23028 of the argument, or the fallback
// that sub_1413d67b0 produces when that pointer is null. The fallback is a tail jump, so the same argument is passed on.

#include <cstddef>

namespace {
// Struct_14134bf90_owner: the object passed in; only the pointer at 0x23028 is used here; src: SHAPE (a view, class not known)
struct Struct_14134bf90_owner {
    unsigned char _pad_0[0x23028];
    void* callback;  // 23028  // src: GUESS (confidence: low) (holds a sub-object whose +0x8A0 is a string); name src: GUESS (medium)
};
static_assert(offsetof(Struct_14134bf90_owner, callback) == 0x23028, "Struct_14134bf90_owner layout");
static_assert(sizeof(Struct_14134bf90_owner) == 0x23030, "Struct_14134bf90_owner layout");
}

extern "C" const char* bnet_Request_GetDefaultErrorMessage(Struct_14134bf90_owner* owner /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_14134bf90(Struct_14134bf90_owner* owner /* src: GUESS (high) */) {
    char* holder = (char*)owner->callback;
    if (holder)
        return holder + 0x8A0;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
