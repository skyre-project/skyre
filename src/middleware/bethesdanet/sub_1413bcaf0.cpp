// name: GetOwnerName  // src: GUESS (confidence: low) (small getter in the bethesdanet middleware; returns a name string stored in the object, or the fallback from sub_1413d67b0)
// sub_1413bcaf0: returns the name string held at offset 0x2C0 of the object stored at +0x23028, or the default string when that object is missing.

namespace {
// Struct_1413bcaf0_owner: the part of the object this function reads; src: SHAPE (unk<offset>, class not known)
struct Struct_1413bcaf0_owner {
    unsigned char _pad_0[0x23028];
    unsigned char* callback;  // 23028  // src: SHAPE (holds a sub-object; null = none); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413bcaf0_owner) == 0x23030, "Struct_1413bcaf0_owner layout");
}

// sub_1413d67b0: the fallback the function tail-calls when the sub-object is missing; src: GUESS (confidence: medium) (the jump target of the tail call; Hex-Rays shows it returns &Default)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(Struct_1413bcaf0_owner* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413bcaf0(Struct_1413bcaf0_owner* self /* src: GUESS (high) */) {
    unsigned char* holder = self->callback;
    if (holder)
        return (const char*)(holder + 0x2C0);
    return bnet_Request_GetDefaultErrorMessage(self);
}
