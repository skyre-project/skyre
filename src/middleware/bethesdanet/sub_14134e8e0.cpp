// name: BethesdaNet::GetNameOrDefault  // src: GUESS (confidence: low) (the name is from the code shape only; the caller is not in the packet)
// sub_14134e8e0: returns a string inside the object at +0x23028 when that pointer is set, otherwise the result of the fallback at sub_1413d67b0.

namespace {
// Struct_14134e8e0_owner: the part of the object this function reads; src: SHAPE (unk<offset>)
struct Struct_14134e8e0_owner {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  // src: GUESS (confidence: low) (a sub-object with a string at +0x2C0); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14134e8e0_owner) == 0x23030, "Struct_14134e8e0_owner layout");
}

extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_14134e8e0(Struct_14134e8e0_owner* self /* src: GUESS (high) */) {
    char* sub = self->callback;
    if (sub)
        return sub + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(self);
}
