// name: BethesdaNet::SetPendingMessage  // src: GUESS (confidence: low) (no symbol; a tail call into FixedString::Append after clearing the text, when the holder's text is empty)
// sub_1413b9c70: if the pending text held by the object at +0x23028 is empty, clears it and appends the given text to it; otherwise does nothing.

namespace {
// Struct_1413b9c70_text: the string object at +0x2B0 of the state; src: SHAPE (a view of a FixedString-like buffer, class not known)
struct Struct_1413b9c70_text {
    void* unk00;                        // 00
    unsigned long long length;          // 08  // src: GUESS (confidence: medium) (zero while the text is empty, set to zero before appending)
    char inlineText[8];                 // 10  // src: GUESS (confidence: low) (first character cleared before appending)
};
static_assert(sizeof(Struct_1413b9c70_text) == 0x18, "Struct_1413b9c70_text layout");

// Struct_1413b9c70_state: the object at +0x23028 of the holder, as far as this function reads it; src: SHAPE (class not known)
struct Struct_1413b9c70_state {
    unsigned char _pad_0[0x2B0];
    Struct_1413b9c70_text text;  // 2B0  // src: GUESS (confidence: medium) (pending message buffer)
};
static_assert(sizeof(Struct_1413b9c70_state) == 0x2C8, "Struct_1413b9c70_state layout");

// Struct_1413b9c70_holder: the object passed in, only its pointer at +0x23028 is used; src: SHAPE (class not known)
struct Struct_1413b9c70_holder {
    unsigned char _pad_0[0x23028];
    Struct_1413b9c70_state* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413b9c70_holder) == 0x23030, "Struct_1413b9c70_holder layout");

// Empties the text: length 0 and a terminator at the start; the length store must stay even though it is known zero here.
static __forceinline void ClearText(Struct_1413b9c70_text* text) {
    volatile unsigned long long* length = &text->length;
    *length = 0;
    text->inlineText[0] = 0;
}
}

extern "C" void FixedString_Append_28a50(char* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */);  // 141328a50

extern "C" void sub_1413b9c70(Struct_1413b9c70_holder* self /* src: GUESS (high) */, const char* message /* src: GUESS (high) */) {
    Struct_1413b9c70_state* state = self->callback;
    if (state->text.length != 0)
        return;
    ClearText(&state->text);
    FixedString_Append_28a50((char*)&state->text, message);
}
