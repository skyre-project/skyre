// name: BethesdaNet::GetCachedNameOrDefault  // src: GUESS (confidence: low) (no RTTI or symbol for this function; it returns a string stored in an object at +0x23028, or a default string when that pointer is null)
// sub_141364e50: returns the string stored at +0xBF0 of the object pointed to by the field at +0x23028 of the argument; when that pointer is null, tail-calls sub_1413d67b0 with the same argument.

namespace {
// Struct_141364e50_owner: the part of the object this function reads; src: SHAPE (unk<offset>, size is the known prefix)
struct Struct_141364e50_owner {
    unsigned char _pad_0[0x23028];
    unsigned char* callback;  // 23028  // src: GUESS (medium) (pointer to a sub-object that holds the string); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141364e50_owner) == 0x23030, "Struct_141364e50_owner layout");

// Struct_141364e50_holder: the sub-object at the pointer of +0x23028; src: SHAPE (unk<offset>, size is the known prefix)
struct Struct_141364e50_holder {
    unsigned char _pad_0[0xBF0];
    char errorMessage;  // BF0  // src: GUESS (medium) (first character of the string); name src: GUESS (medium)
};
}

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_141364e50(void* self /* src: GUESS (high) */) {
    Struct_141364e50_owner* owner = (Struct_141364e50_owner*)self;
    Struct_141364e50_holder* holder = (Struct_141364e50_holder*)owner->callback;
    if (holder)
        return &holder->errorMessage;
    return bnet_Request_GetDefaultErrorMessage(self);
}
