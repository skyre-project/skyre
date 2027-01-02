// name: BethesdaNet::GetNameOrDefault  // src: GUESS (confidence: low) (no caller or RTTI in the packet; returns a string field of a sub-object when present, else a default string)
// sub_1413718f0: returns the string at +0x2B8 of the object stored at +0x23028, or the default string when that object is missing.

#include <cstddef>
#include "types/bnet__Request.h"
#include <cstdint>

extern "C" const char* bnet_Request_GetDefaultErrorMessage(bnet__Request* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413718f0(bnet__Request* self /* src: GUESS (high) */) {
    char* object = (char*)self->callback;
    if (object)
        return object + 0x2B8;
    return bnet_Request_GetDefaultErrorMessage(self);
}
