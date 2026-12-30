// name: bnet::Account::SessionValidateRequest::Base::SetMessageIfEmpty  // src: GUESS (confidence: medium) (slot 6 of its vtable: stores the message text of the answer when it has none; class named after the one behind it, SessionValidateRequest)
// sub_1413bcb90: if the text held at +0x2B0 of the sub-object reached through the owner is still empty, resets it and
// appends the given text to it; otherwise does nothing.

namespace {
// Struct_1413bcb90_text: the fixed text object the append routine works on; src: SHAPE (a view, class not known)
struct Struct_1413bcb90_text {
    unsigned char unk00[0x8];           // 00
    unsigned long long length;           // 08  // src: GUESS (confidence: medium) (length; zero means empty); name src: GUESS (medium)
    unsigned char inlineText;                // 10  // src: GUESS (confidence: medium) (first byte of the inline buffer); name src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413bcb90_text) == 0x18, "Struct_1413bcb90_text layout");

// Struct_1413bcb90_state: the sub-object holding the text; src: SHAPE (a view, class not known)
struct Struct_1413bcb90_state {
    unsigned char _pad_0[0x2B0];
    Struct_1413bcb90_text text;  // 2B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413bcb90_state) == 0x2C8, "Struct_1413bcb90_state layout");

// Struct_1413bcb90_owner: the part of the object this function reads (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_1413bcb90_owner {
    unsigned char _pad_0[0x23028];
    Struct_1413bcb90_state* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413bcb90_owner) == 0x23030, "Struct_1413bcb90_owner layout");
}

extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50

extern "C" void sub_1413bcb90(Struct_1413bcb90_owner* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_1413bcb90_state* state = owner->callback;
    if (state->text.length)
        return;
    Struct_1413bcb90_text* str = &state->text;
    *(volatile unsigned long long*)&str->length = 0;
    *(volatile unsigned char*)&str->inlineText = 0;
    FixedString_Append_28a50((char*)str, text);
}
