// name: BethesdaNet::GetCurrentNameString  // src: GUESS (confidence: low) (only a string getter at a fixed offset of a large object; the name is a guess from the body)
// sub_14136b4a0: returns the string stored 0x2C0 bytes into the sub-object at +0x23028; when that sub-object is absent it
// returns the shared empty string that sub_1413d67b0 hands out.
#include <cstddef>

namespace {
// Struct_14136b4a0_sub: the part of the sub-object this function uses; src: SHAPE (unk<offset>)
struct Struct_14136b4a0_sub {
    unsigned char _pad_0[0x2C0];
    char text[4];  // 2C0  // src: GUESS (confidence: low) (inline string)
};
static_assert(offsetof(Struct_14136b4a0_sub, text) == 0x2C0, "Struct_14136b4a0_sub layout");

// Struct_14136b4a0_owner: the part of the object this function uses; src: SHAPE (unk<offset>)
struct Struct_14136b4a0_owner {
    unsigned char _pad_0[0x23028];
    Struct_14136b4a0_sub* callback;  // 23028  // src: GUESS (confidence: low) (optional sub-object that holds the name string); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14136b4a0_owner) == 0x23030, "Struct_14136b4a0_owner layout");
static_assert(offsetof(Struct_14136b4a0_owner, callback) == 0x23028, "Struct_14136b4a0_owner layout");
}

// sub_1413d67b0: returns the shared empty string; src: GUESS (confidence: medium) (its definition returns DAT_141b58020)
extern "C" void* bnet_Request_GetDefaultErrorMessage();  // 1413d67b0

extern "C" const char* sub_14136b4a0(Struct_14136b4a0_owner* self /* src: GUESS (high) */) {
    Struct_14136b4a0_sub* sub = self->callback;
    if (sub)
        return sub->text;
    return static_cast<const char*>(bnet_Request_GetDefaultErrorMessage());
}
