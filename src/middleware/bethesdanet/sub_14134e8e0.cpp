// name: BethesdaNet::GetNameOrDefault  // src: GUESS (confidence: low) (the name is from the code shape only; the caller is not in the packet)
// sub_14134e8e0: returns a string inside the object at +0x23028 when that pointer is set, otherwise the result of the fallback at sub_1413d67b0.
#include "types/bnet__Request.h"

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_14134e8e0(bnet__Request* self /* src: GUESS (high) */) {
    char* sub = (char *)self->callback;
    if (sub)
        return sub + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(self);
}
