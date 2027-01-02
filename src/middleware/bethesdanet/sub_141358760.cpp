// name: GetDefaultOrOwnedString  // src: GUESS (confidence: low) (returns a string inside the object at +0x23028 when that pointer is set, otherwise falls back to a shared default)
// sub_141358760: returns the string stored at +0x2C0 of the sub-object at +0x23028 of its argument. When that sub-object pointer is null, it tail-calls sub_1413d67b0 with the same argument to produce the fallback.
#include "types/bnet__Request.h"

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner);  // 1413d67b0: src: GUESS (confidence: low) (fallback taken when the sub-object is null; retail tail-jumps to it)

extern "C" const char* sub_141358760(void* owner /* src: GUESS (high) */) {
    bnet__Request* self = (bnet__Request*)owner;
    unsigned char* sub = (unsigned char *)self->callback;
    if (sub)
        return (const char*)(sub + 0x2C0);
    return bnet_Request_GetDefaultErrorMessage(owner);
}
