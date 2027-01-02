// name: BethesdaNet::GetStringOrDefault  // src: GUESS (confidence: low) (returns a string stored 0x2C0 bytes into a sub-object at 0x23028, otherwise the fallback default string)
// sub_1413a1ee0: returns the string held in the sub-object pointed to by the owner's +0x23028 field, or the default string when that pointer is null.
#include "types/bnet__Request.h"

// sub_1413d67b0: the fallback path; retail jumps here with the same owner argument when the sub-object is null; src: GUESS (confidence: low) (tail target, returns the default string)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413a1ee0(void* owner /* src: GUESS (high) */) {
    bnet__Request* self = (bnet__Request*)owner;
    char* subObject = (char *)self->callback;
    if (subObject)
        return subObject + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
