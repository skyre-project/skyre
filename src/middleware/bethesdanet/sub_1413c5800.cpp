// name: GetSomeName  // src: GUESS (confidence: low) (returns a string taken from a sub-object at a fixed offset, or a fallback from a shared routine)
// sub_1413c5800: returns the text stored 0x2C0 bytes into the sub-object at +0x23028 of the argument; when that sub-object is missing, returns whatever sub_1413d67b0 gives for the same argument.

namespace {
// Struct_1413c5800_owner: the part of the argument this function reads; src: SHAPE (unk<offset>, size is the known prefix)
struct Struct_1413c5800_owner {
    unsigned char _pad_0[0x23028];
    unsigned char* callback;  // 23028  the sub-object; null when absent  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413c5800_owner) == 0x23030, "Struct_1413c5800_owner layout");
}

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413c5800(void* owner /* src: GUESS (high) */) {
    Struct_1413c5800_owner* self = (Struct_1413c5800_owner*)owner;
    if (self->callback)
        return (const char*)(self->callback + 0x2C0);
    return bnet_Request_GetDefaultErrorMessage(owner);
}
