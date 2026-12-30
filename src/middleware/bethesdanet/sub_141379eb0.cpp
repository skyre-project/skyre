// name: GetStringOrDefault  // src: GUESS (confidence: low) (no name in the packet; returns a string field of the owner object or a fallback)
// sub_141379eb0: returns the string stored 0x2C8 bytes into the object held at +0x21FD0, or the fallback string when that pointer is null.

#include <cstddef>

namespace {
// Struct_141379eb0_owner: the part of the object this function reads; src: SHAPE (unk<offset>, class not known)
struct Struct_141379eb0_owner {
    unsigned char _pad_0[0x21FD0];
    char* callback;  // 21FD0  // src: SHAPE (object whose string is returned; null when absent); name src: GUESS (low)
};
static_assert(offsetof(Struct_141379eb0_owner, callback) == 0x21FD0, "Struct_141379eb0_owner unk21FD0 offset");
static_assert(sizeof(Struct_141379eb0_owner) == 0x21FD8, "Struct_141379eb0_owner layout");
}

// sub_1413d67b0: the fallback string getter the function tail-jumps to; retail passes the same owner pointer in rcx; src: SHAPE (raw address, no name known)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(Struct_141379eb0_owner* owner);  // 1413d67b0

extern "C" const char* sub_141379eb0(Struct_141379eb0_owner* owner /* src: GUESS (high) */) {
    char* object = owner->callback;
    if (object)
        return object + 0x2C8;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
