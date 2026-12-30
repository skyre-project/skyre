// name: sub_14143e4a0  // src: GUESS (confidence: medium) (no name in the packet; the callee's messages name a FixedString that is reset and then appended to)
// sub_14143e4a0: if the text held by the state object at +0x23028 is still empty, clears its length and first
// character and appends the given text to it.

namespace {
// Struct_14143e4a0_text: the FixedString-like text object inside the state; src: SHAPE (unk<offset>)
struct Struct_14143e4a0_text {
    char* unk00;                         // 00  // src: GUESS (confidence: low) (buffer pointer of the text)
    volatile unsigned long long length;  // 08  // src: GUESS (confidence: medium) (zero means empty; tested, then cleared)
    char unk10;                          // 10  // src: GUESS (confidence: medium) (first character of the inline buffer, set to the terminator)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14143e4a0_text) == 0x18, "Struct_14143e4a0_text layout");

// Struct_14143e4a0_state: the fields this function uses of the state object; src: SHAPE (unk<offset>)
struct Struct_14143e4a0_state {
    unsigned char _pad_0[0x2B0];
    Struct_14143e4a0_text text;  // 2B0  // src: GUESS (confidence: medium) (the append target)
};
static_assert(sizeof(Struct_14143e4a0_state) == 0x2C8, "Struct_14143e4a0_state layout");

// Struct_14143e4a0_owner: the part of the owner this function reads; src: SHAPE (unk<offset>)
struct Struct_14143e4a0_owner {
    unsigned char _pad_0[0x23028];
    Struct_14143e4a0_state* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_14143e4a0_owner) == 0x23030, "Struct_14143e4a0_owner layout");
}

// FixedString::Append: appends a text, up to its terminator.
// src: GUESS (confidence: high) (the messages name the class FixedString; adds a text up to its terminator)
extern "C" void FixedString_Append_28a50(Struct_14143e4a0_text* self, const char* text);  // 141328a50

extern "C" void sub_14143e4a0(Struct_14143e4a0_owner* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_14143e4a0_state* state = owner->callback;
    if (state->text.length != 0)
        return;
    Struct_14143e4a0_text* target = &state->text;
    target->length = 0;
    target->unk10 = 0;
    FixedString_Append_28a50(target, text);
}
