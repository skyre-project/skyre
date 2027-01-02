// name: GetOwnerNameText  // src: GUESS (confidence: low) (small getter in the bethesdanet middleware; returns a text pointer from a sub-object or a default text)
// sub_141367f60: returns the text at offset 0x2C0 of the sub-object stored at +0x23028, or the default text when that sub-object is missing.
#include "types/bnet__Request.h"

// sub_1413d67b0: the fallback that returns the default text when no sub-object is present; src: GUESS (confidence: medium) (retail jumps to it with the same argument; Hex-Rays names the default text Default)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(bnet__Request* self);  // 1413d67b0

extern "C" const char* sub_141367f60(bnet__Request* self /* src: GUESS (high) */) {
    char* sub = (char *)self->callback;
    if (sub)
        return sub + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(self);
}
