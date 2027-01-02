// name: bnet::Request::GetMessageOrDefault_14135ee60  // src: GUESS (confidence: medium) (the message text of the kept answer, or the default text when there is no answer)
// sub_14135ee60 -- the +0x2c0 member of the service object at +0x23028, or the shared fallback when there is none.
// retail runs it before the main menu. From the bytes.

#include <cstddef>

namespace {
// Struct_14135ee60_owner: the part of the owner this function reads; src: SHAPE (unk<offset>), size is the known prefix
struct Struct_14135ee60_owner {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  // src: GUESS (confidence: low) (a sub-object holding a string at +0x2C0); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14135ee60_owner) == 0x23030, "Struct_14135ee60_owner layout");
static_assert(offsetof(Struct_14135ee60_owner, callback) == 0x23028, "Struct_14135ee60_owner::unk23028 offset");
}

// sub_1413d67b0: the fallback path; takes the same object and returns the default string; src: SHAPE (tail-jumped to, signature inferred from the jump)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner /* src: SHAPE (same argument as passed in) */);  // 1413d67b0

extern "C" const char* sub_14135ee60(void* owner /* src: GUESS (high) */) {
    Struct_14135ee60_owner* self = (Struct_14135ee60_owner*)owner;
    char* sub = self->callback;
    if (sub)
        return sub + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
