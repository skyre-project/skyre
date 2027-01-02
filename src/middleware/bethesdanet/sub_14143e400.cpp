// name: BethesdaNet::GetOwnerString  // src: GUESS (confidence: low) (the name of the function is not known; it returns a string from the owner object, or a fallback)
// sub_14143e400: returns the string stored 0x2C0 bytes into the sub-object at owner+0x23028. If that sub-object is missing, it returns the result of the fallback function sub_1413d67b0, called with the same owner.
#include <cstddef>
#include "types/bnet__Request.h"

// sub_1413d67b0: the fallback used when the sub-object is missing (the packet shows the default string, but retail jumps to this function); src: GUESS (confidence: low) (tail-called with the owner unchanged)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner);  // 1413d67b0

extern "C" const char* sub_14143e400(bnet__Request* owner /* src: GUESS (high) */) {
    char* sub = (char *)owner->callback;
    if (sub)
        return sub + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
