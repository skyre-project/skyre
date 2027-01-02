// name: GetOwnedCString  // src: GUESS (confidence: low) (no RTTI or name in the packet; returns a string stored in the object at +0x23028, or falls back to a default string)
// sub_141424b90: returns the C string at offset 0x2C0 of the object held at offset 0x23028 of its argument, or the fallback string when that pointer is null.

#include <cstddef>
#include "types/bnet__Request.h"

// sub_1413d67b0: the fallback path; takes the same object and returns the default string; src: SHAPE (tail-jumped to, signature inferred from the jump)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner /* src: SHAPE (same argument as passed in) */);  // 1413d67b0

extern "C" const char* sub_141424b90(void* owner /* src: GUESS (high) */) {
    bnet__Request* self = (bnet__Request*)owner;
    char* sub = (char *)self->callback;
    if (sub)
        return sub + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
