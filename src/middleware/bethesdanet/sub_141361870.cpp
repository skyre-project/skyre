// name: BethesdaNetRequest::SetTextIfIdle  // src: GUESS (confidence: low) (no RTTI or string evidence; name describes a one-shot text setter on a sub-object)
// sub_141361870: if the text state at the owner's +0x23028 has no pending value at +0x2B8, clears that value and its flag,
// then appends the given text to the state's text. Otherwise does nothing.
#include <cstddef>

namespace {
// Struct_141361870_owner: the part of the owning object this function uses; src: SHAPE (unk<offset>)
struct Struct_141361870_owner {
    unsigned char _pad_0[0x23028];
    void* callback;  // 23028  // src: SHAPE (pointer to the text state); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141361870_owner) == 0x23030, "Struct_141361870_owner layout");
static_assert(offsetof(Struct_141361870_owner, callback) == 0x23028, "Struct_141361870_owner unk23028");

// Struct_141361870_state: the text state at the owner's +0x23028; src: SHAPE (unk<offset>)
struct Struct_141361870_state {
    unsigned char _pad_0[0x2B0];
    char text[8];                     // 2B0  // src: SHAPE (the text, as FixedString-like base; the append writes into it); name src: GUESS (medium)
    void* length;                       // 2B8  // src: GUESS (confidence: low) (zero means the text is free to set); name src: GUESS (medium)
    unsigned char inlineText;               // 2C0  // src: GUESS (confidence: low) (flag cleared with the value); name src: GUESS (medium)
    unsigned char _pad_2C1[7];
};
static_assert(sizeof(Struct_141361870_state) == 0x2C8, "Struct_141361870_state layout");
static_assert(offsetof(Struct_141361870_state, text) == 0x2B0, "Struct_141361870_state unk2B0");
static_assert(offsetof(Struct_141361870_state, length) == 0x2B8, "Struct_141361870_state unk2B8");
static_assert(offsetof(Struct_141361870_state, inlineText) == 0x2C0, "Struct_141361870_state unk2C0");
}

extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50

extern "C" void sub_141361870(Struct_141361870_owner* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_141361870_state* state = (Struct_141361870_state*)self->callback;
    if (state->length)
        return;
    state->length = nullptr;
    state->inlineText = 0;
    FixedString_Append_28a50(state->text, text);
}
