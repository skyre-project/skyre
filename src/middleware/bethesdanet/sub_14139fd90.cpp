// name: GetNameOrDefault  // src: GUESS (confidence: low) (a getter of a 0x23028-byte owner whose name is not known; returns a string inside an object held at +0x23028, or a default string)
// sub_14139fd90: returns a pointer to the string stored at +0x2C0 of the object held at +0x23028 of the argument, or
// tail-jumps to sub_1413d67b0 when that object is missing.

#include <cstddef>

namespace {
// Struct_14139fd90_owner: the part of the owner this function reads; src: SHAPE (unk<offset>, size is the known prefix)
struct Struct_14139fd90_owner {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  // src: GUESS (confidence: low) (pointer to a sub-object that holds a string at +0x2C0); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14139fd90_owner) == 0x23030, "Struct_14139fd90_owner layout");
static_assert(offsetof(Struct_14139fd90_owner, callback) == 0x23028, "Struct_14139fd90_owner::unk23028 offset");
}

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_14139fd90(void* self /* src: GUESS (high) */) {
    Struct_14139fd90_owner* owner = (Struct_14139fd90_owner*)self;
    char* sub = owner->callback;
    if (sub)
        return sub + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(self);
}
