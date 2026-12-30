// name: BethesdaNet::GetNameText  // src: GUESS (confidence: low) (only the address of a helper is known; the name describes a string read from a sub-object)
// sub_1413d1b20: returns the text stored 0xAA8 bytes into the object held at +0x23028 of the argument; when that pointer is null, it returns the helper's fallback text instead.

#include <cstddef>

namespace {
// Struct_1413d1b20_self: the argument, only the field this function reads (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_1413d1b20_self {
    unsigned char _pad_0[0x23028];
    unsigned char* callback;  // 23028  // src: GUESS (confidence: low) (holds a sub-object whose text is returned); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d1b20_self) == 0x23030, "Struct_1413d1b20_self layout");
}

// sub_1413d67b0: the fallback text getter, called with the same argument; src: GUESS (confidence: low) (tail-jumped to when the sub-object is null)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413d1b20(void* self /* src: GUESS (high) */) {
    Struct_1413d1b20_self* owner = static_cast<Struct_1413d1b20_self*>(self);
    unsigned char* holder = owner->callback;
    if (holder)
        return reinterpret_cast<const char*>(holder) + 0xAA8;
    return bnet_Request_GetDefaultErrorMessage(self);
}
