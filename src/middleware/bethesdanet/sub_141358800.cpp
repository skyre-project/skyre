// name: BethesdaNet::SetMessageText  // src: GUESS (confidence: low) (the caller is a middleware owner whose text slot is filled only when it is empty; the text is appended by FixedString::Append)
// sub_141358800: if the text slot of the state at owner->0x23028 is empty, clears its length word and flag, then appends the given text to it.

#include <cstddef>
#include <cstdint>

namespace {
// Struct_141358800_text: the text slot at +0x2B0 of the state; src: SHAPE (a FixedString-like header, class not known)
struct Struct_141358800_text {
    unsigned long long unk0;            // 00  // src: GUESS (confidence: low) (the text buffer pointer; not read here)
    unsigned long long unk8;            // 08  // src: GUESS (confidence: medium) (length word; zero means no text yet, cleared before appending)
    unsigned char unk10;                // 10  // src: GUESS (confidence: low) (flag, cleared with the length)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141358800_text) == 0x18, "Struct_141358800_text layout");

// Struct_141358800_state: the object at owner->0x23028 as this function uses it; src: SHAPE (prefix view, class not known)
struct Struct_141358800_state {
    unsigned char _pad_0[0x2B0];
    Struct_141358800_text text;  // 2B0
};
static_assert(offsetof(Struct_141358800_state, text) == 0x2B0, "text offset");

// Struct_141358800_owner: the object passed as the first argument; src: SHAPE (prefix view, class not known)
struct Struct_141358800_owner {
    unsigned char _pad_0[0x23028];
    Struct_141358800_state* callback;  // 23028  src: GUESS (medium)
};
static_assert(offsetof(Struct_141358800_owner, callback) == 0x23028, "state offset");
}

extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50

// Appends the text to the slot only when the slot's length word is zero; the append is the last step (retail jumps into it).
extern "C" void sub_141358800(Struct_141358800_owner* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_141358800_state* state = owner->callback;
    if (state->text.unk8 != 0)
        return;
    state->text.unk8 = 0;
    state->text.unk10 = 0;
    FixedString_Append_28a50((char*)&state->text, text);
}
