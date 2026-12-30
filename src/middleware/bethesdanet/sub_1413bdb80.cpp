// name: BethesdaNetConfig::GetStringOrDefault  // src: GUESS (confidence: low) (no names or callers in the packet; returns a string from a sub-object, or a fallback)
// sub_1413bdb80: returns the string at offset 0x2C0 of the sub-object at 0x23028 when that sub-object exists; otherwise tail-jumps to sub_1413d67b0, which supplies the default.

namespace {
// Struct_1413bdb80_owner: the object passed in; only the sub-object pointer at 0x23028 is used here; src: SHAPE (a view, class not known)
struct Struct_1413bdb80_owner {
    unsigned char _pad_0[0x23028];
    unsigned char* callback;  // 23028  // src: GUESS (confidence: medium) (optional sub-object holding the string); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413bdb80_owner) == 0x23030, "Struct_1413bdb80_owner layout");
}

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413bdb80(void* self /* src: GUESS (high) */) {
    Struct_1413bdb80_owner* owner = (Struct_1413bdb80_owner*)self;
    unsigned char* section = owner->callback;
    if (section)
        return (const char*)(section + 0x2C0);
    return bnet_Request_GetDefaultErrorMessage(self);
}
