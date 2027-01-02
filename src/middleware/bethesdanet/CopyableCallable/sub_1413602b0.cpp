// name: bnet::Mods::ListCategoriesRequest::Base::GetMessageOrDefault  // src: GUESS (confidence: medium) (slot 5 of its vtable: the message text of the answer, or the default text when there is none; class named after the one behind it, ListCategoriesRequest)
// sub_1413602b0 -- the +0x2c0 member of the service object at +0x23028, or the shared fallback when there is none.
// retail runs it before the main menu. From the bytes.

#include <cstddef>

namespace {
// Struct_1413602b0_owner: the part of the owner this function reads; src: SHAPE (unk<offset>), size is the known prefix
struct Struct_1413602b0_owner {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  // src: GUESS (confidence: low) (a sub-object holding a string at +0x2C0); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413602b0_owner) == 0x23030, "Struct_1413602b0_owner layout");
static_assert(offsetof(Struct_1413602b0_owner, callback) == 0x23028, "Struct_1413602b0_owner::unk23028 offset");
}

// sub_1413d67b0: the fallback path; takes the same object and returns the default string; src: SHAPE (tail-jumped to, signature inferred from the jump)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner /* src: SHAPE (same argument as passed in) */);  // 1413d67b0

extern "C" const char* sub_1413602b0(void* owner /* src: GUESS (high) */) {
    Struct_1413602b0_owner* self = (Struct_1413602b0_owner*)owner;
    char* sub = self->callback;
    if (sub)
        return sub + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
