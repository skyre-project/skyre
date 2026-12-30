// name: GetOwnedNameOrDefault  // src: GUESS (confidence: medium) (name from a 1.7.104 middleware function; returns a string stored in the object at +0x2C0 of a sub-object, or falls back to a default)
// sub_141416b30: returns the name string held in the sub-object at +0x23028 (at offset +0x2C0 inside it). If that sub-object is absent, it tail-calls sub_1413d67b0 with the same object, which supplies the default.
#include <cstddef>

namespace {
// Struct_141416b30_info: the sub-object at +0x23028 and the string at its +0x2C0; src: SHAPE (a view, class not known)
struct Struct_141416b30_info {
    unsigned char _pad_0[0x2C0];
    char name;  // 2C0  // src: GUESS (confidence: medium) (start of a name string)
};
static_assert(offsetof(Struct_141416b30_info, name) == 0x2C0, "Struct_141416b30_info layout");

// Struct_141416b30_owner: the object the function is given; only the pointer at +0x23028 is used; src: SHAPE (a view, class not known)
struct Struct_141416b30_owner {
    unsigned char _pad_0[0x23028];
    Struct_141416b30_info* callback;  // 23028  // src: GUESS (confidence: medium) (optional sub-object)
};
static_assert(offsetof(Struct_141416b30_owner, callback) == 0x23028, "Struct_141416b30_owner layout");
}

// sub_1413d67b0: the fallback that supplies the default name when there is no sub-object; src: GUESS (confidence: low) (tail-called with the same object)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(Struct_141416b30_owner* owner /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_141416b30(Struct_141416b30_owner* owner /* src: GUESS (high) */) {
    Struct_141416b30_info* info = owner->callback;
    if (info)
        return &info->name;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
