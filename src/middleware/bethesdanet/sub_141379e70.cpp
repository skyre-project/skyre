// name: GetSomeNameString  // src: GUESS (confidence: low) (the function returns a name string from a sub-object at +0x23028, or a default string)
// sub_141379e70: returns the string at offset 0x2C0 of the sub-object held at +0x23028 when that pointer is set;
// otherwise it tail-calls sub_1413d67b0 with the same argument, which supplies the default string.
#include "types/bnet__Request.h"

namespace {

// Struct_141379e70_named: the sub-object at +0x2C0 is read as a string; src: SHAPE (class not known)
struct Struct_141379e70_named {
    unsigned char _pad_0[0x2C0];
    const char name[1];  // 2C0  // src: SHAPE (the string starts here)
};
}

// sub_1413d67b0: returns the default name string when the owner has no sub-object; src: GUESS (confidence: medium) (tail-jumped to by this function)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner);  // 1413d67b0

extern "C" const char* sub_141379e70(void* owner /* src: GUESS (high) */) {
    bnet__Request* self = (bnet__Request*)owner;
    void* sub = self->callback;
    if (sub)
        return ((Struct_141379e70_named*)sub)->name;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
