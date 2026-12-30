// name: BethesdaNet::IsReadyToSend  // src: GUESS (confidence: low) (only the file area middleware/bethesdanet hints at the subsystem; the function returns a readiness check)
// sub_141470920: returns false when the byte at +0x198 is set; otherwise returns the result of sub_141382d00 on the same object.

namespace {
// Struct_141470920_self: the part of the object this function reads; src: SHAPE (unk<offset>)
struct Struct_141470920_self {
    unsigned char _pad_0[0x198];
    unsigned char isCancelled;  // 198  // src: GUESS (confidence: low) (a flag that blocks the check when set); name src: GUESS (low)
};
static_assert(sizeof(Struct_141470920_self) == 0x199, "Struct_141470920_self layout");
}

extern "C" bool bnet_Task_IsFinished(void* self);  // 141382d00

extern "C" bool sub_141470920(Struct_141470920_self* self /* src: GUESS (high) */) {
    if (self->isCancelled != 0)
        return false;
    return bnet_Task_IsFinished(self);
}
