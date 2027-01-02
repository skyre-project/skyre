// name: BethesdaNet::GetDefaultStringFromOwner  // src: GUESS (confidence: low) (returns a string pointer from the object at +0x23028, or the shared default string when that slot is empty)
// sub_1413ad580: returns the string stored 0x2C0 bytes into the object held at +0x23028 when that pointer is set; otherwise it tail-calls the routine that returns the shared default string.

#include <cstddef>
#include "types/bnet__Request.h"

// sub_1413d67b0: returns the address of the shared default string (&Default); src: GUESS (confidence: medium) (tail-jumped to with the same first argument)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self);  // 1413d67b0

extern "C" const char* sub_1413ad580(void* self /* src: GUESS (high) */) {
    bnet__Request* owner = (bnet__Request*)self;
    char* sub = (char *)owner->callback;
    if (sub)
        return sub + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(self);
}
