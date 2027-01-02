// name: BethesdaNet::GetOwnerName  // src: GUESS (confidence: low) (no name in the packet; returns a string from the object's sub-record, or the fallback string when that record is missing)
// sub_141354c60: returns the name string stored 0x2C0 bytes into the sub-record at +0x23028 of the object, or the fallback string from sub_1413d67b0 when that sub-record is null.
#include "types/bnet__Request.h"

// sub_1413d67b0: the fallback name for an object without the sub-record; src: GUESS (confidence: low) (tail-jumped to with the same argument)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(bnet__Request* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_141354c60(bnet__Request* self /* src: GUESS (high) */) {
    char* record = (char*)self->callback;
    if (record)
        return record + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(self);
}
