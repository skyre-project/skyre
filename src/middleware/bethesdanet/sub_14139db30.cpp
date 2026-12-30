// name: FixedStringHolder::ResetAndAppend  // src: GUESS (confidence: medium) (sub_141328a50 is FixedString::Append; this clears a text member of a state object when it is empty, then appends)
// sub_14139db30: when the text member at state+0x2B0 is empty, clears it (length and first character) and appends the given text to it.

namespace {
// Struct_14139db30_text: the text member at +0x2B0 of the state; src: SHAPE (fields as this function uses them, class not known)
struct Struct_14139db30_text {
    char* unk00;                        // 00
    unsigned long long length;          // 08  // src: GUESS (confidence: medium) (zero means empty)
    char buffer[0x8];                   // 10  // src: GUESS (confidence: low) (first character cleared together with the length)
};
static_assert(sizeof(Struct_14139db30_text) == 0x18, "Struct_14139db30_text layout");

// Struct_14139db30_state: the object reached through +0x23028 of the owner; src: SHAPE (only the part this function uses, unk<offset>)
struct Struct_14139db30_state {
    unsigned char _pad_0[0x2B0];
    Struct_14139db30_text text;  // 2B0  // src: GUESS (confidence: low)
};
static_assert(sizeof(Struct_14139db30_state) == 0x2C8, "Struct_14139db30_state layout");

// Struct_14139db30_owner: the object this function is called on; src: SHAPE (only the field it reads, unk<offset>)
struct Struct_14139db30_owner {
    unsigned char _pad_0[0x23028];
    Struct_14139db30_state* callback;  // 23028  // src: GUESS (confidence: low)
};
static_assert(sizeof(Struct_14139db30_owner) == 0x23030, "Struct_14139db30_owner layout");

// Clear: empties the text (length zero, terminator at the start); src: GUESS (confidence: medium)
static __forceinline void Clear(Struct_14139db30_text* text) {
    text->length = 0;
    text->buffer[0] = 0;
}
}

extern "C" void FixedString_Append_28a50(void* self, const char* text);  // 141328a50

extern "C" void sub_14139db30(Struct_14139db30_owner* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_14139db30_state* state = self->callback;
    if (state->text.length != 0)
        return;
    Struct_14139db30_text* member = &state->text;
    Clear(member);
    FixedString_Append_28a50(member, text);
}
