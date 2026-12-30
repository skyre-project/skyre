// name: BethesdaNet::GetDefaultName  // src: GUESS (confidence: low) (a string getter on the middleware object; the field at 0x23028 holds a sub-object whose string sits at +0x2B8, otherwise the fallback is returned)
// sub_14134aa20: returns the string at +0x2B8 of the sub-object at +0x23028, or the fallback string from sub_1413d67b0 when that sub-object is missing.

namespace {
// Struct_14134aa20_owner: the part of the middleware object this function reads; src: SHAPE (unk<offset>)
struct Struct_14134aa20_owner {
    unsigned char _pad_0[0x23028];
    void* callback;  // 23028  // src: GUESS (high) (sub-object that holds the name string); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14134aa20_owner) == 0x23030, "Struct_14134aa20_owner layout");
}

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner);  // 1413d67b0

extern "C" const char* sub_14134aa20(void* owner /* src: GUESS (high) */) {
    Struct_14134aa20_owner* self = (Struct_14134aa20_owner*)owner;
    char* sub = (char*)self->callback;
    if (sub)
        return sub + 0x2B8;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
