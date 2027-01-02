// name: BethesdaNet::GetUserNameOrDefault  // src: GUESS (confidence: low) (only a 24-byte getter of a string field at +0x23028 with a fallback; area is middleware/bethesdanet)
// sub_14135bb40: returns the string stored 0x2C0 bytes into the object at +0x23028 when that object exists, otherwise the fallback string from sub_1413d67b0.

#include <cstddef>
#include "types/bnet__Request.h"

// sub_1413d67b0: the fallback string getter that retail tail-jumps to with the same owner pointer; src: GUESS (confidence: low) (tail call target of this function)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner);  // 1413d67b0

extern "C" const char* sub_14135bb40(bnet__Request* owner /* src: GUESS (high) */) {
    unsigned char* sub = (unsigned char *)owner->callback;
    if (sub)
        return reinterpret_cast<const char*>(sub + 0x2C0);
    return bnet_Request_GetDefaultErrorMessage(owner);
}
