// name: BethesdaNetState::SetTextIfEmpty  // src: GUESS (confidence: low) (fills the text at +0xBE0 of the held state only when it is still empty)
// sub_141364ef0: if the text buffer at +0xBE0 of the state the owner holds has no length yet, clears it and appends the given text.
#include <cstddef>

namespace {
// Struct_141364ef0_text: a text buffer; src: SHAPE (class not known)
struct Struct_141364ef0_text {
    unsigned char _pad_0[0x8];
    unsigned long long unk8;            // 08  // src: GUESS (medium) (length; zero means empty)
    unsigned char unk10;                // 10  // src: GUESS (medium) (first character, cleared before the append)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141364ef0_text) == 0x18, "Struct_141364ef0_text layout");

// Struct_141364ef0_state: the state object the owner points at; src: SHAPE (unk<offset>)
struct Struct_141364ef0_state {
    unsigned char _pad_0[0xBE0];
    Struct_141364ef0_text text;  // BE0  // src: GUESS (medium)
};
static_assert(offsetof(Struct_141364ef0_state, text) == 0xBE0, "Struct_141364ef0_state text offset");

// Struct_141364ef0_owner: the part of the owner this function uses; src: SHAPE (unk<offset>)
struct Struct_141364ef0_owner {
    unsigned char _pad_0[0x23028];
    Struct_141364ef0_state* callback;  // 23028  // src: GUESS (high) (state object pointer); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141364ef0_owner) == 0x23030, "Struct_141364ef0_owner layout");
}

extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50

extern "C" void sub_141364ef0(Struct_141364ef0_owner* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_141364ef0_state* state = owner->callback;
    if (state->text.unk8 != 0)
        return;
    // clear the buffer (retail stores the zero length again), then append
    state->text.unk8 = 0;
    state->text.unk10 = 0;
    FixedString_Append_28a50((char*)&state->text, text);
}
