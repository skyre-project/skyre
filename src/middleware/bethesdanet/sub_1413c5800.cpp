// name: GetSomeName  // src: GUESS (confidence: low) (returns a string taken from a sub-object at a fixed offset, or a fallback from a shared routine)
// sub_1413c5800: returns the text stored 0x2C0 bytes into the sub-object at +0x23028 of the argument; when that sub-object is missing, returns whatever sub_1413d67b0 gives for the same argument.
#include "types/bnet__Request.h"

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413c5800(void* owner /* src: GUESS (high) */) {
    bnet__Request* self = (bnet__Request*)owner;
    if (self->callback)
        return (const char*)((unsigned char *)self->callback + 0x2C0);
    return bnet_Request_GetDefaultErrorMessage(owner);
}
