// name: GetDefaultName  // src: GUESS (confidence: low) (returns a string stored at +0x2C0 of the object at +0x23028; the fallback is a tail call to another function)
// sub_1413bf160: returns the name string of the object held at +0x23028 when it is set; otherwise it tail-calls sub_1413d67b0 with the same argument.
#include "types/bnet__Request.h"

// sub_1413d67b0: the fallback that the function tail-calls when the sub-object is missing; src: GUESS (confidence: low) (target of the jmp at the end of sub_1413bf160)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner);  // 1413d67b0

extern "C" const char* sub_1413bf160(void* owner /* src: GUESS (high) */) {
    bnet__Request* self = (bnet__Request*)owner;
    char* sub = (char*)self->callback;
    if (sub)
        return sub + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
