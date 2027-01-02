// name: BethesdaNet::GetNameText  // src: GUESS (confidence: low) (only the address of a helper is known; the name describes a string read from a sub-object)
// sub_1413d1b20: returns the text stored 0xAA8 bytes into the object held at +0x23028 of the argument; when that pointer is null, it returns the helper's fallback text instead.

#include <cstddef>
#include "types/bnet__Request.h"

// sub_1413d67b0: the fallback text getter, called with the same argument; src: GUESS (confidence: low) (tail-jumped to when the sub-object is null)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413d1b20(void* self /* src: GUESS (high) */) {
    bnet__Request* owner = static_cast<bnet__Request*>(self);
    unsigned char* holder = (unsigned char *)owner->callback;
    if (holder)
        return reinterpret_cast<const char*>(holder) + 0xAA8;
    return bnet_Request_GetDefaultErrorMessage(self);
}
