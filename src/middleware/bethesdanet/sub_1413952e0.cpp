// name: BethesdaNetState::IsActiveFlagPair  // src: GUESS (confidence: low) (name from the function's shape only; no packet name, neighbours or callers)
// sub_1413952e0: returns true when either of two flag bytes at +10 and +11 is set and the byte at +18 is set too.

namespace {
// Struct_1413952e0_state: the fields this function reads of an object it is given (unk<offset>), size is the known prefix; src: SHAPE (a view, class not known)
struct Struct_1413952e0_state {
    unsigned char _pad_0[0x10];
    unsigned char unk10;                // 10  // src: GUESS (confidence: low) (first flag of the pair)
    unsigned char unk11;                // 11  // src: GUESS (confidence: low) (second flag of the pair)
    unsigned char _pad_12[0x6];
    unsigned char unk18;  // 18  // src: GUESS (confidence: low) (flag that must also be set)
};
static_assert(sizeof(Struct_1413952e0_state) == 0x19, "Struct_1413952e0_state layout");
}

extern "C" bool sub_1413952e0(Struct_1413952e0_state* state /* src: GUESS (high) */) {
    return (state->unk10 || state->unk11) && state->unk18;
}
