// name: FixedString::SetIfEmpty  // src: GUESS (confidence: medium) (the function fills an empty text by appending the given text; the callee is named FixedString::Append)
// sub_1413c58a0: if the text object at +0x2B0 of the holder at +0x23028 is empty, resets its length and first character
// and appends the given text to it.

namespace {
// Struct_1413c58a0_string: the text object as this function uses it; src: SHAPE (a view, class not known)
struct Struct_1413c58a0_string {
    char* unk00;                        // 00
    unsigned long long length;           // 08  length, zero means empty  src: GUESS (medium)
    char inlineText;                         // 10  first character of the buffer  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413c58a0_string) == 0x18, "Struct_1413c58a0_string layout");

// Struct_1413c58a0_messages: the holder at +0x23028 of the owner; src: SHAPE (a view, class not known)
struct Struct_1413c58a0_messages {
    unsigned char _pad_0[0x2B0];
    Struct_1413c58a0_string unk2B0;  // 2B0
};
static_assert(sizeof(Struct_1413c58a0_messages) == 0x2C8, "Struct_1413c58a0_messages layout");

// Struct_1413c58a0_owner: the object passed in; src: SHAPE (a view, class not known)
struct Struct_1413c58a0_owner {
    unsigned char _pad_0[0x23028];
    Struct_1413c58a0_messages* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413c58a0_owner) == 0x23030, "Struct_1413c58a0_owner layout");
}

extern "C" void FixedString_Append_28a50(Struct_1413c58a0_string* self, const char* text);  // 141328a50

extern "C" void sub_1413c58a0(Struct_1413c58a0_owner* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_1413c58a0_string* str = &self->callback->unk2B0;
    if (str->length != 0)
        return;
    // Retail writes the length again although it is already zero; keep both writes.
    str->length = 0;
    str->inlineText = 0;
    FixedString_Append_28a50(str, text);
}
