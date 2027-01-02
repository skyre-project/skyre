// name: GetOwnerText  // src: GUESS (confidence: low) (returns a text pointer from an owner object; the name is a guess from the body)
// sub_1413c2f00: returns the text stored 0x2C0 bytes into the object at +0x23028 of the argument; when that pointer is null, tail-calls sub_1413d67b0 with the same argument.
#include "types/bnet__Request.h"

namespace {

// Struct_1413c2f00_block: the object at +0x23028; only its text at +0x2C0 is read; src: SHAPE (class not known)
struct Struct_1413c2f00_block {
    unsigned char _pad_0[0x2C0];
    char text;  // 2C0  // src: SHAPE (start of the text the caller reads)
};

static_assert(sizeof(Struct_1413c2f00_block) == 0x2C1, "Struct_1413c2f00_block layout");
}

extern "C" const char* bnet_Request_GetDefaultErrorMessage(bnet__Request* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413c2f00(bnet__Request* self /* src: GUESS (high) */) {
    Struct_1413c2f00_block* block = (Struct_1413c2f00_block *)self->callback;
    if (block)
        return &block->text;
    return bnet_Request_GetDefaultErrorMessage(self);
}
