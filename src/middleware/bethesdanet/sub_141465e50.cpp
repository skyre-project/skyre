// name: bnet::SocketTask::IsFinished  // src: GUESS (confidence: medium) (returns true when the object's flag at +0x10 is clear and the flag at +0x11 is set, or when the pointer at +0x60 is null)
// sub_141465e50: returns true when the object's flag at +0x10 is clear and the flag at +0x11 is set, or when the pointer at +0x60 is null.

namespace {
// Struct_141465e50_state: the fields this function reads of its object (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_141465e50_state {
    unsigned char _pad_0[0x10];
    unsigned char unk10;                // 10  // src: SHAPE (flag, tested first)
    unsigned char unk11;                // 11  // src: SHAPE (flag, tested when unk10 is clear)
    unsigned char _pad_12[0x4E];
    void* unk60;  // 60  // src: SHAPE (pointer, tested for null)
};
static_assert(sizeof(Struct_141465e50_state) == 0x68, "Struct_141465e50_state layout");
}

extern "C" bool sub_141465e50(Struct_141465e50_state* state /* src: GUESS (high) */) {
    if (!state->unk10 && state->unk11)
        return true;
    return state->unk60 == nullptr;
}
