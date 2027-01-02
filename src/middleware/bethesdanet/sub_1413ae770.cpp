// name: GetOwnerNameOrDefault  // src: GUESS (confidence: medium) (name of the function that returns a display string for the owner object at +0x23028, with a fallback)
// sub_1413ae770: returns the string stored 0x2C0 bytes into the object at +0x23028 when that pointer is set; otherwise it tail-calls sub_1413d67b0 with the same object, which supplies the default string.
#include "types/bnet__Request.h"

extern "C" const char* bnet_Request_GetDefaultErrorMessage(bnet__Request* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413ae770(bnet__Request* self /* src: GUESS (high) */) {
    char* inner = (char *)self->callback;
    if (inner)
        return inner + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(self);
}
