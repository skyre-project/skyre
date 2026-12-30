// name: GetNameStringOrDefault  // src: GUESS (confidence: low) (no RTTI or name in the packet; the function returns a string pointer from an object's sub-record, or a default string)
// sub_14139da90: returns the string stored 0x2C0 bytes into the sub-record at object+0x23028 when that record exists;
// otherwise it tail-jumps to sub_1413d67b0, which returns the default string.

namespace {
// Struct_14139da90_owner: the object's field this function reads, at 0x23028; src: SHAPE (a view, class not known)
struct Struct_14139da90_owner {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  // src: SHAPE (sub-record; the string lives at +0x2C0); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14139da90_owner) == 0x23030, "Struct_14139da90_owner layout");
}

// sub_1413d67b0: the fallback the retail code jumps to when the sub-record is missing; src: GUESS (confidence: low) (jump target, returns the default string)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_14139da90(void* owner /* src: GUESS (high) */) {
    Struct_14139da90_owner* self = (Struct_14139da90_owner*)owner;
    char* record = self->callback;
    if (record)
        return record + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
