// name: FixedString::ResetAndAppend  // src: GUESS (confidence: medium) (resets a text buffer and appends to it; the callee is named FixedString::Append in the packet)
// sub_1413d1bc0: if the text buffer in the owner's state block (owner +0x23028, buffer at +0xA98) is still empty,
// it clears its length and first byte and appends the given text to it. Otherwise it does nothing.

#include <cstddef>

namespace {
// Struct_1413d1bc0_text: the text buffer part this function touches; src: SHAPE (unk<offset>, class not known)
struct Struct_1413d1bc0_text {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08  length, 0 while the buffer is empty  // src: GUESS (confidence: medium)
    unsigned char unk10;                // 10  first text byte, set to 0 before appending
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413d1bc0_text) == 0x18, "Struct_1413d1bc0_text layout");
static_assert(offsetof(Struct_1413d1bc0_text, unk08) == 0x8, "unk08 offset");
static_assert(offsetof(Struct_1413d1bc0_text, unk10) == 0x10, "unk10 offset");

// Struct_1413d1bc0_state: the state block reached through the owner; src: SHAPE (unk<offset>, class not known)
struct Struct_1413d1bc0_state {
    unsigned char _pad_0[0xA98];
    Struct_1413d1bc0_text text;  // A98
};
static_assert(sizeof(Struct_1413d1bc0_state) == 0xAB0, "Struct_1413d1bc0_state layout");
static_assert(offsetof(Struct_1413d1bc0_state, text) == 0xA98, "text offset");

// Struct_1413d1bc0_owner: the object whose +0x23028 holds the state block; src: SHAPE (unk<offset>, class not known)
struct Struct_1413d1bc0_owner {
    unsigned char _pad_0[0x23028];
    Struct_1413d1bc0_state* state;  // 23028
};
static_assert(offsetof(Struct_1413d1bc0_owner, state) == 0x23028, "state offset");
}

extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50

extern "C" void sub_1413d1bc0(Struct_1413d1bc0_owner* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_1413d1bc0_text* buffer = &owner->state->text;
    if (buffer->unk08 != 0)
        return;
    buffer->unk08 = 0;
    buffer->unk10 = 0;
    FixedString_Append_28a50(reinterpret_cast<char*>(buffer), text);
}
