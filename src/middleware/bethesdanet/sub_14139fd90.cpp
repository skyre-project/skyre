// name: GetNameOrDefault  // src: GUESS (confidence: low) (a getter of a 0x23028-byte owner whose name is not known; returns a string inside an object held at +0x23028, or a default string)
// sub_14139fd90: returns a pointer to the string stored at +0x2C0 of the object held at +0x23028 of the argument, or
// tail-jumps to sub_1413d67b0 when that object is missing.

#include <cstddef>
#include "types/bnet__Request.h"

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_14139fd90(void* self /* src: GUESS (high) */) {
    bnet__Request* owner = (bnet__Request*)self;
    char* sub = (char *)owner->callback;
    if (sub)
        return sub + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(self);
}
