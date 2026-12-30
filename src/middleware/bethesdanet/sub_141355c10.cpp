// name: BethesdaNet::SetTextIfEmpty  // src: GUESS (confidence: medium) (fills the state's text only while it is still empty, clearing it first and then appending the given text)
// sub_141355c10: if the text held by the state record at owner+0x23028 is still empty, clears it (length 0, first character 0) and appends the given text.

namespace {
// Struct_141355c10_text: a FixedString-like text, as FixedString::Append (sub_141328a50) takes it; src: SHAPE (class not known)
struct Struct_141355c10_text {
    char* unk00;                        // 00  // src: GUESS (confidence: low) (character data pointer)
    unsigned long long length;          // 08  // src: GUESS (confidence: medium) (zero while empty, reset before appending)
    char unk10;                         // 10  // src: GUESS (confidence: low) (first character of the inline buffer, set to the terminator)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141355c10_text) == 0x18, "Struct_141355c10_text layout");

// Struct_141355c10_state: the record at owner+0x23028 that holds the text; src: SHAPE (class not known)
struct Struct_141355c10_state {
    unsigned char _pad_0[0x2B0];
    Struct_141355c10_text text;  // 2B0
};
static_assert(sizeof(Struct_141355c10_state) == 0x2C8, "Struct_141355c10_state layout");

// Struct_141355c10_owner: the object whose state pointer sits at +0x23028; src: SHAPE (class not known)
struct Struct_141355c10_owner {
    unsigned char _pad_0[0x23028];
    Struct_141355c10_state* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_141355c10_owner) == 0x23030, "Struct_141355c10_owner layout");
}

extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50

extern "C" void sub_141355c10(Struct_141355c10_owner* owner /* src: GUESS (high) */, const char* message /* src: GUESS (high) */) {
    Struct_141355c10_text* text = &owner->callback->text;
    if (text->length != 0)
        return;
    // retail stores the zero length again even though it just read it as zero
    text->length = 0;
    text->unk10 = 0;
    FixedString_Append_28a50((char*)text, message);
}
