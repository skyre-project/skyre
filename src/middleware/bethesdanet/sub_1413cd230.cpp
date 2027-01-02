// name: BethesdaNet::GetOwnerStringOrDefault  // src: GUESS (confidence: low) (only the shape of the code is known; the name describes a lookup that returns a string inside an owner object or a default string)
// sub_1413cd230: returns the string at offset 0x2C0 of the object held at offset 0x23028 of the argument. If that
// pointer is null, it tail-calls sub_1413d67b0 with the same argument, which supplies the default string.

#include <cstddef>
#include "types/bnet__Request.h"

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self /* src: GUESS (high) (the same argument, passed on by a tail jump) */);  // 1413d67b0

extern "C" const char* sub_1413cd230(void* self /* src: GUESS (high) */) {
    bnet__Request* owner = (bnet__Request*)self;
    if (owner->callback)
        return reinterpret_cast<char*>(owner->callback) + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(self);
}
