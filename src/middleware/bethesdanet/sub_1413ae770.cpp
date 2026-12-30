// name: GetOwnerNameOrDefault  // src: GUESS (confidence: medium) (name of the function that returns a display string for the owner object at +0x23028, with a fallback)
// sub_1413ae770: returns the string stored 0x2C0 bytes into the object at +0x23028 when that pointer is set; otherwise it tail-calls sub_1413d67b0 with the same object, which supplies the default string.

namespace {
// Struct_1413ae770_owner: the part of the owner this function reads (unk<offset>), size is the known prefix; src: SHAPE (a view, class not known)
struct Struct_1413ae770_owner {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  // src: GUESS (medium) (object whose string is returned when set); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ae770_owner) == 0x23030, "Struct_1413ae770_owner layout");
}

extern "C" const char* bnet_Request_GetDefaultErrorMessage(Struct_1413ae770_owner* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413ae770(Struct_1413ae770_owner* self /* src: GUESS (high) */) {
    char* inner = self->callback;
    if (inner)
        return inner + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(self);
}
