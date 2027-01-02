// name: GetOwnerStringOrDefault  // src: GUESS (confidence: low) (middleware/bethesdanet area; returns a string inside the object at +0x23028 or a default string)
// sub_1413c4930: returns the string at offset 0x2C0 of the object held at +0x23028 when that pointer is set; otherwise tail-calls sub_1413d67b0, which yields the default string.

#include <cstddef>
#include "types/bnet__Request.h"

// sub_1413d67b0: the fallback that produces the default string when the sub-object is absent; src: GUESS (confidence: low) (retail jumps to it with the same argument)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self);  // 1413d67b0

extern "C" const char* sub_1413c4930(void* self /* src: GUESS (high) */) {
    bnet__Request* owner = (bnet__Request*)self;
    if (owner->callback)
        return (char *)owner->callback + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(self);
}
