// name: BethesdaNet::GetStringOrDefault  // src: GUESS (confidence: low) (name from the small getter shape; the owner's pointer at +0x23028 holds a block whose string at +0x2C0 is returned, else a default string)
// sub_141351880: returns the string stored at +0x2C0 of the block pointed to by the owner's field at +0x23028; when that pointer is null it returns the default string through sub_1413d67b0.
#include "types/bnet__Request.h"

// sub_1413d67b0: the fallback that yields the default string for this owner; src: GUESS (confidence: low) (tail-jumped to when the field is null)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(bnet__Request* owner /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_141351880(bnet__Request* owner /* src: GUESS (high) */) {
    unsigned char* block = (unsigned char *)owner->callback;
    if (block)
        return (const char*)(block + 0x2C0);
    return bnet_Request_GetDefaultErrorMessage(owner);
}
