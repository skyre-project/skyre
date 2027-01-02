// name: GetOwnerDisplayName  // src: GUESS (confidence: low) (no caller or RTTI in the packet; returns a string inside the owner object, or falls back to a shared default)
// sub_14134d160: returns the string at offset 0x8A0 of the object held at offset 0x23028 of the argument; when that pointer is null it tail-calls sub_1413d67b0 instead.

#include <cstddef>
#include "types/bnet__Request.h"

extern "C" const char* bnet_Request_GetDefaultErrorMessage(bnet__Request* owner /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_14134d160(bnet__Request* owner /* src: GUESS (high) */) {
    char* holder = (char*)owner->callback;
    if (holder)
        return holder + 0x8A0;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
