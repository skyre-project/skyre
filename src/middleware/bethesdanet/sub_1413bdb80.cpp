// name: BethesdaNetConfig::GetStringOrDefault  // src: GUESS (confidence: low) (no names or callers in the packet; returns a string from a sub-object, or a fallback)
// sub_1413bdb80: returns the string at offset 0x2C0 of the sub-object at 0x23028 when that sub-object exists; otherwise tail-jumps to sub_1413d67b0, which supplies the default.
#include "types/bnet__Request.h"

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413bdb80(void* self /* src: GUESS (high) */) {
    bnet__Request* owner = (bnet__Request*)self;
    unsigned char* section = (unsigned char *)owner->callback;
    if (section)
        return (const char*)(section + 0x2C0);
    return bnet_Request_GetDefaultErrorMessage(self);
}
