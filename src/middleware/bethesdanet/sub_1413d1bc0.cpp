// name: FixedString::ResetAndAppend  // src: GUESS (confidence: medium) (resets a text buffer and appends to it; the callee is named FixedString::Append in the packet)
// sub_1413d1bc0: if the text buffer in the owner's state block (owner +0x23028, buffer at +0xA98) is still empty,
// it clears its length and first byte and appends the given text to it. Otherwise it does nothing.

#include <cstddef>

namespace {
// Struct_1413d1bc0_text: the text buffer part this function touches; src: SHAPE (unk<offset>, class not known)
struct Struct_1413d1bc0_text {
    void* unk00;                        // 00
    unsigned long long length;           // 08  length, 0 while the buffer is empty  // src: GUESS (confidence: medium); name src: GUESS (medium)
    unsigned char inlineBuffer;                // 10  first text byte, set to 0 before appending  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413d1bc0_text) == 0x18, "Struct_1413d1bc0_text layout");
static_assert(offsetof(Struct_1413d1bc0_text, length) == 0x8, "unk08 offset");
static_assert(offsetof(Struct_1413d1bc0_text, inlineBuffer) == 0x10, "unk10 offset");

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
    Struct_1413d1bc0_state* callback;  // 23028  src: GUESS (medium)
};
static_assert(offsetof(Struct_1413d1bc0_owner, callback) == 0x23028, "state offset");
}

extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50

extern "C" void sub_1413d1bc0(Struct_1413d1bc0_owner* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_1413d1bc0_text* buffer = &owner->callback->text;
    if (buffer->length != 0)
        return;
    buffer->length = 0;
    buffer->inlineBuffer = 0;
    FixedString_Append_28a50(reinterpret_cast<char*>(buffer), text);
}
