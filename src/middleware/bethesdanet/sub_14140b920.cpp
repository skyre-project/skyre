// name: FixedString::ResetAndAppend  // src: GUESS (confidence: medium) (the callee is FixedString::Append; this resets the text's buffer pointer and length fields, then appends)
// sub_14140b920: clears the state of a string object that sits at offset 0x10 of its argument, makes its second buffer pointer
// match its first, and then appends the given text to it through sub_141271510.

namespace {
// Struct_14140b920_text: the string object at +0x10 of the owner; src: SHAPE (fields as this function uses them, unk<offset>)
struct Struct_14140b920_text {
    char* bufferStart;                        // 00  buffer pointer, copied to unk08  src: GUESS (medium)
    char* bufferEnd;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long length;           // 18  cleared  src: GUESS (medium)
    unsigned char inlineBuffer;                // 20  cleared  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14140b920_text) == 0x28, "Struct_14140b920_text layout");

// Struct_14140b920_owner: the object whose text member is reset; src: SHAPE (only the text member at +0x10 is used)
struct Struct_14140b920_owner {
    unsigned char _pad_0[0x10];
    Struct_14140b920_text text;  // 10
};
static_assert(sizeof(Struct_14140b920_owner) == 0x38, "Struct_14140b920_owner layout");
}

// sub_141271510: appends a text of a given length to a FixedString; src: GUESS (confidence: high) (the messages name the class FixedString)
extern "C" void FixedString_Append_71510(void* self /* src: GUESS (high) */, const void* text /* src: GUESS (high) */,
                                         unsigned long long length /* src: GUESS (high) */);

extern "C" void sub_14140b920(Struct_14140b920_owner* owner /* src: GUESS (high) */, const void* text /* src: GUESS (high) */,
                              unsigned long long length /* src: GUESS (high) */) {
    Struct_14140b920_text* str = &owner->text;
    str->length = 0;
    str->inlineBuffer = 0;
    str->bufferEnd = str->bufferStart;
    FixedString_Append_71510(str, text, length);
}
