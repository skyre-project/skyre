// name: BethesdaNet::GetDefaultName  // src: GUESS (confidence: low) (a string getter on the middleware object; the field at 0x23028 holds a sub-object whose string sits at +0x2B8, otherwise the fallback is returned)
// sub_14134aa20: returns the string at +0x2B8 of the sub-object at +0x23028, or the fallback string from sub_1413d67b0 when that sub-object is missing.
#include "types/bnet__Request.h"

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner);  // 1413d67b0

extern "C" const char* sub_14134aa20(void* owner /* src: GUESS (high) */) {
    bnet__Request* self = (bnet__Request*)owner;
    char* sub = (char*)self->callback;
    if (sub)
        return sub + 0x2B8;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
