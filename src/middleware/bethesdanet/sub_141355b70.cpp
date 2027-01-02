// name: BethesdaNet::GetCachedString  // src: GUESS (confidence: low) (returns a string inside the object at +0x23028, or a fallback string when that pointer is null)
// sub_141355b70: returns the string stored 0x2C0 bytes into the object held at +0x23028, or the fallback when that object is absent.
#include "types/bnet__Request.h"

// sub_1413d67b0: the fallback path, tail-called with the same owner pointer; src: GUESS (confidence: low) (returns a default string)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(bnet__Request* owner /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_141355b70(bnet__Request* owner /* src: GUESS (high) */) {
    char* text = (char*)owner->callback;
    if (text)
        return text + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
