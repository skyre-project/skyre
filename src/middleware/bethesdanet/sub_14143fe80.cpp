// name: GetNameOrDefault  // src: GUESS (confidence: low) (the function returns a name string stored in an object at +0x23028, else the fallback at sub_1413d67b0)
// sub_14143fe80: returns the name string held by the object stored at +0x23028 of the owner; when that object is missing it tail-calls sub_1413d67b0 with the same owner for the fallback.

#include <cstddef>

namespace {
// Struct_14143fe80_object: the part of the held object this function reads; src: SHAPE (unk<offset>)
struct Struct_14143fe80_object {
    unsigned char _pad_0[0x2C0];
    char errorMessage;  // 2C0  start of the name text  src: GUESS (medium)
};
static_assert(offsetof(Struct_14143fe80_object, errorMessage) == 0x2C0, "Struct_14143fe80_object name offset");

// Struct_14143fe80_owner: the part of the owner this function reads; src: SHAPE (unk<offset>)
struct Struct_14143fe80_owner {
    unsigned char _pad_0[0x23028];
    Struct_14143fe80_object* callback;  // 23028  held object, may be null  src: GUESS (medium)
};
static_assert(offsetof(Struct_14143fe80_owner, callback) == 0x23028, "Struct_14143fe80_owner object offset");
static_assert(sizeof(Struct_14143fe80_owner) == 0x23030, "Struct_14143fe80_owner layout");
}

// fallback name when the owner holds no object; src: GUESS (confidence: low) (tail-jumped to with the same owner, which stays in rcx)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(Struct_14143fe80_owner* self);  // 1413d67b0

extern "C" const char* sub_14143fe80(Struct_14143fe80_owner* self /* src: GUESS (high) */) {
    Struct_14143fe80_object* object = self->callback;
    if (object)
        return &object->errorMessage;
    return bnet_Request_GetDefaultErrorMessage(self);
}
