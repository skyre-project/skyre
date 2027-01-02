// name: GetOwnedStringOrDefault  // src: GUESS (confidence: low) (name from the behaviour only: returns a string stored in the object at +0x23028, or a shared default string)
// sub_1413707c0: returns the string stored 0xAD0 bytes into the object held at +0x23028. When that pointer is null, it tail-jumps to sub_1413d67b0 with the same object, which supplies the default string.

#include <cstddef>
#include "types/bnet__Request.h"

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413707c0(void* self /* src: GUESS (high) */) {
    bnet__Request* owner = (bnet__Request*)self;
    char* held = (char*)owner->callback;
    if (held)
        return held + 0xAD0;
    return bnet_Request_GetDefaultErrorMessage(self);
}
