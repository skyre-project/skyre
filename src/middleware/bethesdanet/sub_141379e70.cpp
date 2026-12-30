// name: GetSomeNameString  // src: GUESS (confidence: low) (the function returns a name string from a sub-object at +0x23028, or a default string)
// sub_141379e70: returns the string at offset 0x2C0 of the sub-object held at +0x23028 when that pointer is set;
// otherwise it tail-calls sub_1413d67b0 with the same argument, which supplies the default string.

namespace {
// Struct_141379e70_owner: the one field this function reads; src: SHAPE (a view, class not known)
struct Struct_141379e70_owner {
    unsigned char _pad_0[0x23028];
    void* callback;  // 23028  // src: SHAPE (pointer to a sub-object that holds a name string at +0x2C0); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141379e70_owner) == 0x23030, "Struct_141379e70_owner layout");

// Struct_141379e70_named: the sub-object at +0x2C0 is read as a string; src: SHAPE (class not known)
struct Struct_141379e70_named {
    unsigned char _pad_0[0x2C0];
    const char name[1];  // 2C0  // src: SHAPE (the string starts here)
};
}

// sub_1413d67b0: returns the default name string when the owner has no sub-object; src: GUESS (confidence: medium) (tail-jumped to by this function)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner);  // 1413d67b0

extern "C" const char* sub_141379e70(void* owner /* src: GUESS (high) */) {
    Struct_141379e70_owner* self = (Struct_141379e70_owner*)owner;
    void* sub = self->callback;
    if (sub)
        return ((Struct_141379e70_named*)sub)->name;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
