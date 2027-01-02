// name: GetNameOrDefault  // src: GUESS (confidence: low) (the function returns a name string stored in an object at +0x23028, else the fallback at sub_1413d67b0)
// sub_14143fe80: returns the name string held by the object stored at +0x23028 of the owner; when that object is missing it tail-calls sub_1413d67b0 with the same owner for the fallback.

#include <cstddef>
#include "types/bnet__Request.h"

namespace {
// Struct_14143fe80_object: the part of the held object this function reads; src: SHAPE (unk<offset>)
struct Struct_14143fe80_object {
    unsigned char _pad_0[0x2C0];
    char errorMessage;  // 2C0  start of the name text  src: GUESS (medium)
};
static_assert(offsetof(Struct_14143fe80_object, errorMessage) == 0x2C0, "Struct_14143fe80_object name offset");

}

// fallback name when the owner holds no object; src: GUESS (confidence: low) (tail-jumped to with the same owner, which stays in rcx)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(bnet__Request* self);  // 1413d67b0

extern "C" const char* sub_14143fe80(bnet__Request* self /* src: GUESS (high) */) {
    Struct_14143fe80_object* object = (Struct_14143fe80_object *)self->callback;
    if (object)
        return &object->errorMessage;
    return bnet_Request_GetDefaultErrorMessage(self);
}
