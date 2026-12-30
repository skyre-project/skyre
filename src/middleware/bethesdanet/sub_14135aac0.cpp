// name: GetOwnerName  // src: GUESS (confidence: low) (returns a name string from a sub-object of the owner, falling back to a default string when the sub-object is absent)
// sub_14135aac0: returns the name text stored at +0x2C0 of the sub-object at +0x23028, or the fallback string from sub_1413d67b0 when that sub-object is null.

#include <cstddef>

namespace {
// Struct_14135aac0_info: the sub-object whose text this function returns; src: SHAPE (only the text field is used)
struct Struct_14135aac0_info {
    unsigned char _pad_0[0x2C0];
    char text;  // 2C0  // src: GUESS (confidence: low) (start of a NUL-terminated name)
};
static_assert(offsetof(Struct_14135aac0_info, text) == 0x2C0, "Struct_14135aac0_info layout");

// Struct_14135aac0_owner: the caller object, only the sub-object pointer is used; src: SHAPE (no class identity)
struct Struct_14135aac0_owner {
    unsigned char _pad_0[0x23028];
    Struct_14135aac0_info* callback;  // 23028  // src: GUESS (confidence: low) (may be null)
};
static_assert(offsetof(Struct_14135aac0_owner, callback) == 0x23028, "Struct_14135aac0_owner layout");
}

// sub_1413d67b0: the fallback name getter that the null path tail-calls with the same object; src: GUESS (confidence: medium) (returns the default name string)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_14135aac0(void* self /* src: GUESS (high) */) {
    Struct_14135aac0_owner* owner = (Struct_14135aac0_owner*)self;
    Struct_14135aac0_info* info = owner->callback;
    if (info)
        return &info->text;
    return bnet_Request_GetDefaultErrorMessage(self);
}
