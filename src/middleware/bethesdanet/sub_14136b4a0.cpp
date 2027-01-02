// name: BethesdaNet::GetCurrentNameString  // src: GUESS (confidence: low) (only a string getter at a fixed offset of a large object; the name is a guess from the body)
// sub_14136b4a0: returns the string stored 0x2C0 bytes into the sub-object at +0x23028; when that sub-object is absent it
// returns the shared empty string that sub_1413d67b0 hands out.
#include <cstddef>
#include "types/bnet__Request.h"

namespace {
// Struct_14136b4a0_sub: the part of the sub-object this function uses; src: SHAPE (unk<offset>)
struct Struct_14136b4a0_sub {
    unsigned char _pad_0[0x2C0];
    char text[4];  // 2C0  // src: GUESS (confidence: low) (inline string)
};
static_assert(offsetof(Struct_14136b4a0_sub, text) == 0x2C0, "Struct_14136b4a0_sub layout");

}

// sub_1413d67b0: returns the shared empty string; src: GUESS (confidence: medium) (its definition returns DAT_141b58020)
extern "C" void* bnet_Request_GetDefaultErrorMessage();  // 1413d67b0

extern "C" const char* sub_14136b4a0(bnet__Request* self /* src: GUESS (high) */) {
    Struct_14136b4a0_sub* sub = (Struct_14136b4a0_sub *)self->callback;
    if (sub)
        return sub->text;
    return static_cast<const char*>(bnet_Request_GetDefaultErrorMessage());
}
