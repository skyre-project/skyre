// name: BethesdaNet::GetCurrentNameOrDefault  // src: GUESS (confidence: low) (a 24-byte getter: returns a string from a sub-object of the owner, or falls back to a default string through a tail call)
// sub_1413b80c0: returns the string at offset 0x2C0 of the sub-object stored at 0x23028 of the owner, or, when that sub-object is missing, the result of the fallback function sub_1413d67b0 for the same owner.
#include "types/bnet__Request.h"

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413b80c0(void* owner /* src: GUESS (high) */) {
    bnet__Request* self = (bnet__Request*)owner;
    void* subObject = self->callback;
    if (subObject)
        return (const char*)subObject + 0x2C0;  // src: GUESS (medium) (string field of the sub-object)
    return bnet_Request_GetDefaultErrorMessage(owner);
}
