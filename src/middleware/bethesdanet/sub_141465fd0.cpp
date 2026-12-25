// name: BethesdaNet::RequestState::IsDone  // src: GUESS (confidence: low) (only the flags and the pointer at +0x58 are read; the name is a guess from the boolean result)
// sub_141465fd0: returns true when the byte at +0x11 is set and the byte at +0x10 is clear, or when the qword at +0x58 is null; otherwise false.

namespace {
// Struct_141465fd0_state: the fields this function reads of an object it is handed (unk<offset>), size is the known prefix; src: SHAPE (a view, class not known)
struct Struct_141465fd0_state {
    unsigned char _pad_0[0x10];
    unsigned char unk10;                // 10  // src: GUESS (confidence: low) (first flag)
    unsigned char unk11;                // 11  // src: GUESS (confidence: low) (second flag)
    unsigned char _pad_12[0x46];
    unsigned long long unk58;  // 58  // src: GUESS (confidence: low) (pointer, tested for null)
};
static_assert(sizeof(Struct_141465fd0_state) == 0x60, "Struct_141465fd0_state layout");
}

extern "C" bool sub_141465fd0(Struct_141465fd0_state* state /* src: GUESS (high) */) {
    if (!state->unk10 && state->unk11)
        return true;
    return state->unk58 == 0;
}
