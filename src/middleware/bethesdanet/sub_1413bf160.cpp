// name: GetDefaultName  // src: GUESS (confidence: low) (returns a string stored at +0x2C0 of the object at +0x23028; the fallback is a tail call to another function)
// sub_1413bf160: returns the name string of the object held at +0x23028 when it is set; otherwise it tail-calls sub_1413d67b0 with the same argument.

namespace {
// Struct_1413bf160_owner: the part of the owner this function reads; src: SHAPE (unk<offset>), size is the known prefix
struct Struct_1413bf160_owner {
    unsigned char _pad_0[0x23028];
    void* callback;  // 23028  // src: GUESS (confidence: medium) (optional sub-object that carries the name string); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413bf160_owner) == 0x23030, "Struct_1413bf160_owner layout");
}

// sub_1413d67b0: the fallback that the function tail-calls when the sub-object is missing; src: GUESS (confidence: low) (target of the jmp at the end of sub_1413bf160)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner);  // 1413d67b0

extern "C" const char* sub_1413bf160(void* owner /* src: GUESS (high) */) {
    Struct_1413bf160_owner* self = (Struct_1413bf160_owner*)owner;
    char* sub = (char*)self->callback;
    if (sub)
        return sub + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
