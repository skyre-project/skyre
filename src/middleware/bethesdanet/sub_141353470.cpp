// name: BethesdaNetStrings::GetPathOrDefault  // src: GUESS (confidence: low) (a small accessor on the object at +0x23028; no RTTI or name in the packet)
// sub_141353470: returns the string stored 0x2C0 bytes into the sub-object at +0x23028 when that sub-object exists;
// otherwise it hands the call to sub_1413d67b0 with the same object (a tail jump in retail).
#include "types/bnet__Request.h"

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self);  // 1413d67b0: src: GUESS (high) (tail-jump target; receives the same object, returns the fallback string)

extern "C" const char* sub_141353470(bnet__Request* self /* src: GUESS (high) */) {
    char* sub = (char*)self->callback;
    if (sub)
        return sub + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(self);
}
