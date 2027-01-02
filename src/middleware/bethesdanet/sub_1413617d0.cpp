// name: GetDefaultOrOwnedText  // src: GUESS (confidence: low) (name from the single function; returns a text pointer from a sub-block of the owner, or a default)
// sub_1413617d0: returns the text block stored at +0x23028 of the owner (block + 0x2C0) when the owner has one; otherwise tail-jumps to sub_1413d67b0 with the same owner, which supplies the default text.
#include "types/bnet__Request.h"

namespace {

// Offset of the text inside the block at unk23028; src: GUESS (confidence: medium) (fixed offset added to the block pointer)
const unsigned long long kTextOffset = 0x2C0;
}

// sub_1413d67b0: the code the owner-less path jumps to (retail tail-jumps with the owner still in rcx); src: GUESS (confidence: low) (target of the jmp, takes the owner, returns the default text)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(bnet__Request* owner /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413617d0(bnet__Request* self /* src: GUESS (high) */) {
    char* block = (char *)self->callback;
    if (block)
        return block + kTextOffset;
    return bnet_Request_GetDefaultErrorMessage(self);
}
