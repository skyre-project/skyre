// name: GetNameOrDefault  // src: GUESS (confidence: low) (returns a name string held at +0x2C0 of an object at +0x23028, else a shared default string)
// sub_141443eb0: returns the name string stored in the object at +0x23028 (offset 0x2C0 within it); if that object is missing it tail-calls sub_1413d67b0 to get the default.

namespace {
// Struct_141443eb0_owner: the part of the object this function reads (unk<offset>); src: SHAPE (class not known)
struct Struct_141443eb0_owner {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  holds the record with the name string at +0x2C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141443eb0_owner) == 0x23030, "Struct_141443eb0_owner layout");
}

// sub_1413d67b0: the fallback used when there is no record; the callee receives the same object; src: GUESS (confidence: low) (tail-jumped to; Hex-Rays shows it returning &Default)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(Struct_141443eb0_owner* owner /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_141443eb0(Struct_141443eb0_owner* owner /* src: GUESS (high) */) {
    char* record = owner->callback;
    if (!record)
        return bnet_Request_GetDefaultErrorMessage(owner);
    return record + 0x2C0;
}
