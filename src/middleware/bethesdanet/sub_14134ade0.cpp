// name: BethesdaNet::AppendTextIfEmpty  // src: GUESS (confidence: low) (the function is in the bethesdanet area; it appends a text only when the held text is empty)
// sub_14134ade0: takes the sub-object the root holds at +0x23028; if its text at +0x2A8 is empty, resets that text and
// appends the given text to it.

namespace {
// Struct_14134ade0_text: the text object at +0x2A8 of the sub-object; src: SHAPE (a view, class not known)
struct Struct_14134ade0_text {
    char* data;                         // 00  (offset 0x2A8)
    unsigned long long length;          // 08  (offset 0x2B0)  // src: GUESS (confidence: medium) (tested for zero, reset before the append)
    unsigned char firstChar;            // 10  (offset 0x2B8)  // src: GUESS (confidence: low) (set to zero together with the length)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14134ade0_text) == 0x18, "Struct_14134ade0_text layout");

// Struct_14134ade0_sub: the sub-object at +0x23028 of the root; src: SHAPE (a view, class not known)
struct Struct_14134ade0_sub {
    unsigned char _pad_0[0x2A8];
    Struct_14134ade0_text text;  // 2A8
};
static_assert(sizeof(Struct_14134ade0_sub) == 0x2C0, "Struct_14134ade0_sub layout");

// Struct_14134ade0_root: the object the function is given; src: SHAPE (a view, class not known)
struct Struct_14134ade0_root {
    unsigned char _pad_0[0x23028];
    Struct_14134ade0_sub* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_14134ade0_root) == 0x23030, "Struct_14134ade0_root layout");

// Empties the text: length and first character to zero (retail stores both even though the length was just tested).
static __forceinline void ClearText(Struct_14134ade0_text* text) {
    *(volatile unsigned long long*)&text->length = 0;
    *(volatile unsigned char*)&text->firstChar = 0;
}
}

extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50

extern "C" void sub_14134ade0(Struct_14134ade0_root* root /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_14134ade0_sub* sub = root->callback;
    if (sub->text.length != 0)
        return;
    Struct_14134ade0_text* held = &sub->text;
    ClearText(held);
    FixedString_Append_28a50((char*)held, text);
}
