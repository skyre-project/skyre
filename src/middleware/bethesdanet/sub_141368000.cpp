// name: AppendMessageOnce  // src: GUESS (confidence: low) (sub_141368000 is a 42-byte wrapper that resets a text slot and appends to it once)
// sub_141368000: if the text slot at owner->callback+0x2B0 is still empty (its length is zero), clears it and appends the given text to it.
#include <cstddef>

namespace {
// Struct_141368000_fixedString: the text slot the function clears and appends to; src: SHAPE (class not known)
struct Struct_141368000_fixedString {
    unsigned char _pad_0[0x8];
    volatile unsigned long long length;  // 08  // src: GUESS (confidence: medium) (zero means empty; set to zero with the first character)
    unsigned char firstChar;             // 10  // src: GUESS (confidence: medium) (cleared together with the length)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141368000_fixedString) == 0x18, "Struct_141368000_fixedString layout");
static_assert(offsetof(Struct_141368000_fixedString, length) == 0x8, "length offset");
static_assert(offsetof(Struct_141368000_fixedString, firstChar) == 0x10, "firstChar offset");

// Struct_141368000_inner: the part of the object the function uses; src: SHAPE (class not known)
struct Struct_141368000_inner {
    unsigned char _pad_0[0x2B0];
    Struct_141368000_fixedString text;  // 2B0  // src: GUESS (confidence: low)
};
static_assert(sizeof(Struct_141368000_inner) == 0x2C8, "Struct_141368000_inner layout");
static_assert(offsetof(Struct_141368000_inner, text) == 0x2B0, "text offset");

// Struct_141368000_owner: the object passed in, with the inner block pointer at 23028; src: SHAPE (class not known)
struct Struct_141368000_owner {
    unsigned char _pad_0[0x23028];
    Struct_141368000_inner* callback;  // 23028  // src: GUESS (confidence: low)
};
static_assert(offsetof(Struct_141368000_owner, callback) == 0x23028, "inner offset");
}

// sub_141328a50: FixedString::Append, appends a text up to its zero terminator; src: GUESS (confidence: high) (the messages name the class FixedString)
extern "C" void FixedString_Append_28a50(Struct_141368000_fixedString* self, const char* text);  // 141328a50

extern "C" void sub_141368000(Struct_141368000_owner* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_141368000_inner* inner = owner->callback;
    if (inner->text.length != 0)
        return;
    inner->text.length = 0;
    inner->text.firstChar = 0;
    FixedString_Append_28a50(&inner->text, text);
}
