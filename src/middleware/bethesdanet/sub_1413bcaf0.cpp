// name: GetOwnerName  // src: GUESS (confidence: low) (small getter in the bethesdanet middleware; returns a name string stored in the object, or the fallback from sub_1413d67b0)
// sub_1413bcaf0: returns the name string held at offset 0x2C0 of the object stored at +0x23028, or the default string when that object is missing.
#include "types/bnet__Request.h"

// sub_1413d67b0: the fallback the function tail-calls when the sub-object is missing; src: GUESS (confidence: medium) (the jump target of the tail call; Hex-Rays shows it returns &Default)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(bnet__Request* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413bcaf0(bnet__Request* self /* src: GUESS (high) */) {
    unsigned char* holder = (unsigned char *)self->callback;
    if (holder)
        return (const char*)(holder + 0x2C0);
    return bnet_Request_GetDefaultErrorMessage(self);
}
