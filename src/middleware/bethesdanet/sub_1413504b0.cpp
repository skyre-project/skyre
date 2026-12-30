// name: BethesdaNet::SetStatusTextOnce  // src: GUESS (confidence: low) (the callee is FixedString::Append; the text at +0x2B0 is only filled while it is still empty)
// sub_1413504b0: if the string held at +0x2B0 of the owner's state object is still empty, empties it (length and first
// character set to zero) and appends the given text; otherwise does nothing.

namespace {
// Struct_1413504b0_string: the small string the callee appends to, only the fields this function touches; src: SHAPE (a view, class not known)
struct Struct_1413504b0_string {
    char* unk00;                        // 00  text pointer (not touched here)
    unsigned long long length;           // 08  length: zero means empty  // src: GUESS (confidence: medium) (tested for zero, then cleared with the first character); name src: GUESS (medium)
    char inlineText;                         // 10  first character of the inline text  // src: GUESS (confidence: medium); name src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413504b0_string) == 0x18, "Struct_1413504b0_string layout");

// Struct_1413504b0_state: the object reached through the owner, only the string this function uses; src: SHAPE (a view, class not known)
struct Struct_1413504b0_state {
    unsigned char _pad_0[0x2B0];
    Struct_1413504b0_string text;  // 2B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413504b0_state) == 0x2C8, "Struct_1413504b0_state layout");

// Struct_1413504b0_owner: the object the function is called on, only the pointer it uses; src: SHAPE (a view, class not known)
struct Struct_1413504b0_owner {
    unsigned char _pad_0[0x23028];
    Struct_1413504b0_state* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413504b0_owner) == 0x23030, "Struct_1413504b0_owner layout");
}

extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50

extern "C" void sub_1413504b0(Struct_1413504b0_owner* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_1413504b0_state* state = owner->callback;
    Struct_1413504b0_string* str = &state->text;
    if (str->length != 0)
        return;
    // retail stores the length again even though it was just found to be zero
    str->length = 0;
    str->inlineText = 0;
    FixedString_Append_28a50(reinterpret_cast<char*>(str), text);
}
