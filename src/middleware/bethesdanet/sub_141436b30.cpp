// name: BethesdaNet::GetSubobjectString  // src: GUESS (confidence: low) (returns a string inside an object held at +0x23028 of the caller's object, else a fallback string from another function)
// sub_141436b30: returns the string at offset 0x2C0 of the object stored at +0x23028, or tail-jumps to sub_1413d67b0 when that pointer is null.
#include "types/bnet__Request.h"

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_141436b30(void* self /* src: GUESS (high) */) {
    bnet__Request* owner = (bnet__Request*)self;
    char* block = (char*)owner->callback;
    if (block)
        return block + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(self);
}
