// name: BethesdaNet::GetNameOrDefault  // src: GUESS (confidence: low) (no caller or RTTI in the packet; returns a string field of a sub-object when present, else a default string)
// sub_1413718f0: returns the string at +0x2B8 of the object stored at +0x23028, or the default string when that object is missing.

#include <cstddef>
#include <cstdint>

namespace {
// Struct_1413718f0_owner: the part of the owning object this function reads; src: SHAPE (unk<offset>)
struct Struct_1413718f0_owner {
    unsigned char _pad_0[0x23028];
    void* callback;  // 23028  // src: GUESS (confidence: low) (sub-object that holds the name string); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413718f0_owner) == 0x23030, "Struct_1413718f0_owner layout");
static_assert(offsetof(Struct_1413718f0_owner, callback) == 0x23028, "unk23028 offset");
}

extern "C" const char* bnet_Request_GetDefaultErrorMessage(Struct_1413718f0_owner* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413718f0(Struct_1413718f0_owner* self /* src: GUESS (high) */) {
    char* object = (char*)self->callback;
    if (object)
        return object + 0x2B8;
    return bnet_Request_GetDefaultErrorMessage(self);
}
