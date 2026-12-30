// name: sub_14135bbe0  // src: GUESS (confidence: medium) (the function only resets a text buffer and appends to it; the owner and buffer names are guesses from the FixedString append callee)
// sub_14135bbe0: if the text buffer inside the object's state at +0x23028 is empty, clears its length and flag byte and appends the given text to it.
#include <cstddef>

namespace {
// Struct_14135bbe0_text: the text buffer at +0x2B0 of the state, as the append callee takes it; src: SHAPE (unk<offset>, no class identity)
struct Struct_14135bbe0_text {
    void* unk0;                         // 00  // src: GUESS (confidence: low) (text storage)
    unsigned long long length;          // 08  // src: GUESS (confidence: medium) (zero means the buffer is empty)
    unsigned char unk10;                // 10  // src: GUESS (confidence: low) (flag byte cleared with the length)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14135bbe0_text) == 0x18, "Struct_14135bbe0_text layout");
static_assert(offsetof(Struct_14135bbe0_text, length) == 0x8, "length offset");
static_assert(offsetof(Struct_14135bbe0_text, unk10) == 0x10, "unk10 offset");

// Struct_14135bbe0_state: the state object at +0x23028 of the owner, the part this function uses; src: SHAPE (unk<offset>, no class identity)
struct Struct_14135bbe0_state {
    unsigned char _pad_0[0x2B0];
    Struct_14135bbe0_text text;  // 2B0  // src: GUESS (confidence: medium) (buffer passed to the FixedString append)
};
static_assert(sizeof(Struct_14135bbe0_state) == 0x2C8, "Struct_14135bbe0_state layout");
static_assert(offsetof(Struct_14135bbe0_state, text) == 0x2B0, "text offset");

// Struct_14135bbe0_owner: the object this function is given; src: SHAPE (unk<offset>, no class identity)
struct Struct_14135bbe0_owner {
    unsigned char _pad_0[0x23028];
    Struct_14135bbe0_state* callback;  // 23028  // src: GUESS (confidence: medium) (state object the text is kept in)
};
static_assert(sizeof(Struct_14135bbe0_owner) == 0x23030, "Struct_14135bbe0_owner layout");
static_assert(offsetof(Struct_14135bbe0_owner, callback) == 0x23028, "state offset");
}

// sub_141328a50: appends a text up to its terminator to a FixedString; src: GUESS (confidence: high) (the messages name the class FixedString)
extern "C" void FixedString_Append_28a50(Struct_14135bbe0_text* self, const char* text);  // 141328a50

extern "C" void sub_14135bbe0(Struct_14135bbe0_owner* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_14135bbe0_state* state = owner->callback;
    if (state->text.length != 0)
        return;
    // retail clears the buffer again even though it is known empty; keep both stores
    Struct_14135bbe0_text* buffer = &state->text;
    *static_cast<volatile unsigned long long*>(&buffer->length) = 0;
    *static_cast<volatile unsigned char*>(&buffer->unk10) = 0;
    FixedString_Append_28a50(buffer, text);
}
