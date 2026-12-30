// name: FixedStringHolder::SetMessageOnce  // src: GUESS (confidence: medium) (fills the message text only when it is still empty; the owner's text is the FixedString at +0x23028 -> +0x2E8)
// sub_141363e10: if the owner's text at +0x2E8 is still empty (length zero), resets it to an empty string and appends the given text; otherwise does nothing.

namespace {
// Struct_141363e10_text: the text object at +0x2E8 of the owner, fields as this function uses them; src: SHAPE (class not known)
struct Struct_141363e10_text {
    unsigned char _pad_0[0x8];
    unsigned long long length;          // 08  // src: GUESS (confidence: medium) (zero means empty; reset to zero before the append)
    unsigned char buffer0;              // 10  // src: GUESS (confidence: medium) (first byte of the inline text, set to the terminator)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141363e10_text) == 0x18, "Struct_141363e10_text layout");

// Struct_141363e10_owner: the part of the object at +0x23028 this function uses; src: SHAPE (class not known)
struct Struct_141363e10_owner {
    unsigned char _pad_0[0x2E8];
    Struct_141363e10_text text;  // 2E8  // src: GUESS (confidence: medium) (the message text)
};
static_assert(sizeof(Struct_141363e10_owner) == 0x300, "Struct_141363e10_owner layout");

// Struct_141363e10_context: the object passed in; src: SHAPE (class not known)
struct Struct_141363e10_context {
    unsigned char _pad_0[0x23028];
    Struct_141363e10_owner* callback;  // 23028  // src: GUESS (confidence: low)
};
static_assert(sizeof(Struct_141363e10_context) == 0x23030, "Struct_141363e10_context layout");
}

// FixedString::Append: adds a text up to its terminator; src: GUESS (confidence: high) (the messages name the class FixedString)
extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50

extern "C" void sub_141363e10(Struct_141363e10_context* context /* src: GUESS (high) */, const char* message /* src: GUESS (high) */) {
    Struct_141363e10_owner* owner = context->callback;
    if (owner->text.length != 0)
        return;
    Struct_141363e10_text* text = &owner->text;
    text->length = 0;
    text->buffer0 = 0;
    FixedString_Append_28a50(reinterpret_cast<char*>(text), message);
}
