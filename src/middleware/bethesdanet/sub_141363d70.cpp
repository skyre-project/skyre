// name: GetCachedName  // src: GUESS (confidence: low) (only the return path is known; the name describes what the cached object yields)
// sub_141363d70: returns the text stored in the object held at +0x23028 of its owner, or the fallback from sub_1413d67b0 when that object is missing.
#include <cstddef>

namespace {
// Struct_141363d70_owner: the part of the owner this function reads; src: SHAPE (unk<offset>)
struct Struct_141363d70_owner {
    unsigned char _pad_0[0x23028];
    unsigned char* callback;  // 23028  // src: GUESS (confidence: low) (cached sub-object that holds the text); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141363d70_owner) == 0x23030, "Struct_141363d70_owner layout");

// Struct_141363d70_text: the cached sub-object; only the text at 2F8 is used; src: SHAPE (unk<offset>)
struct Struct_141363d70_text {
    unsigned char _pad_0[0x2F8];
    const char text[1];  // 2F8  // src: GUESS (confidence: low) (NUL-terminated string)
};
static_assert(offsetof(Struct_141363d70_text, text) == 0x2F8, "Struct_141363d70_text layout");
}

extern "C" const char* bnet_Request_GetDefaultErrorMessage(Struct_141363d70_owner* owner /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_141363d70(Struct_141363d70_owner* owner /* src: GUESS (high) */) {
    Struct_141363d70_text* cached = (Struct_141363d70_text*)owner->callback;
    if (cached)
        return cached->text;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
