// name: FixedStringSetOnce  // src: GUESS (confidence: medium) (appends a text to a FixedString at a fixed place in an owned object, but only when that string is still empty, clearing it first)
// sub_1413b8ca0: if the text at a fixed place in the object reached through owner+0x23028 is still empty, it clears that text's
// length word and flag byte and appends the given text to it; otherwise it does nothing.

namespace {
// Struct_1413b8ca0_text: a FixedString-shaped text record; src: SHAPE (fields as this function uses them, class not known)
struct Struct_1413b8ca0_text {
    unsigned char _pad_0[0x8];
    volatile unsigned long long unk08;  // 08  length word, zero = empty (retail stores the zero again after testing it)
    unsigned char unk10;                // 10  flag byte, cleared here
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413b8ca0_text) == 0x18, "Struct_1413b8ca0_text layout");

// Struct_1413b8ca0_inner: the part of the owned object this function uses; src: SHAPE (class not known)
struct Struct_1413b8ca0_inner {
    unsigned char _pad_0[0x2A8];
    Struct_1413b8ca0_text text;  // 2A8
};
static_assert(sizeof(Struct_1413b8ca0_inner) == 0x2C0, "Struct_1413b8ca0_inner layout");

// Struct_1413b8ca0_owner: the object passed in; src: SHAPE (only the pointer at 23028 is used)
struct Struct_1413b8ca0_owner {
    unsigned char _pad_0[0x23028];
    Struct_1413b8ca0_inner* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413b8ca0_owner) == 0x23030, "Struct_1413b8ca0_owner layout");
}

// FixedString::Append: adds a text up to its terminator; src: GUESS (confidence: medium) (the messages name the class FixedString)
extern "C" void FixedString_Append_28a50(char* self /* src: GUESS (medium) */, const char* text /* src: GUESS (medium) */);  // 141328a50

extern "C" void sub_1413b8ca0(char* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_1413b8ca0_inner* inner = ((Struct_1413b8ca0_owner*)owner)->callback;
    if (inner->text.unk08 != 0)
        return;
    inner->text.unk08 = 0;
    inner->text.unk10 = 0;
    FixedString_Append_28a50((char*)&inner->text, text);
}
