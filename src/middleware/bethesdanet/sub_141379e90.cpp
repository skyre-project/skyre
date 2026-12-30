// name: GetNameOrDefault  // src: GUESS (confidence: low) (returns a string stored 0x2C0 into a pointer at 0x21FD0 of the owner, else a default name)
// sub_141379e90: returns the name string held by the object at +0x21FD0 (at its +0x2C0), or the default name when that object is missing.

namespace {
// Struct_141379e90_owner: the part of the owner this function reads (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_141379e90_owner {
    unsigned char _pad_0[0x21FD0];
    unsigned char* callback;  // 21FD0  // src: GUESS (confidence: low) (object holding the name); name src: GUESS (low)
};
static_assert(sizeof(Struct_141379e90_owner) == 0x21FD8, "Struct_141379e90_owner layout");

// Struct_141379e90_named: the object at unk21FD0, read at +0x2C0 for its name; src: SHAPE (unk<offset>)
struct Struct_141379e90_named {
    unsigned char _pad_0[0x2C0];
    const char* errorMessage;  // 2C0  // src: GUESS (confidence: low) (name text); name src: GUESS (medium)
};
}

// sub_1413d67b0: the fallback that returns the default name when no object is held; src: SHAPE (tail-called by sub_141379e90, returns a const char*)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(Struct_141379e90_owner* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_141379e90(Struct_141379e90_owner* self /* src: GUESS (high) */) {
    Struct_141379e90_named* named = (Struct_141379e90_named*)self->callback;
    if (named)
        return (const char*)&named->errorMessage;
    return bnet_Request_GetDefaultErrorMessage(self);
}
