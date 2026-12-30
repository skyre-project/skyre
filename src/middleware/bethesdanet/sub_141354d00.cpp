// name: FixedString::AppendOnce  // src: GUESS (confidence: medium) (callee sub_141328a50 is FixedString::Append; the function clears a text buffer then appends the argument text, only while it is empty)
// sub_141354d00: follows the pointer at +0x23028 of its first argument; if the text held at +0x2B0 of that object is still
// empty, it resets the text (length and first character) and appends the given text to it. Otherwise it does nothing.

namespace {
// Struct_141354d00_text: the text buffer at +0x2B0 of the owner; src: SHAPE (no class identity beyond what the appender uses)
struct Struct_141354d00_text {
    unsigned char _pad_0[0x8];
    volatile unsigned long long length;  // 08  // src: GUESS (confidence: medium) (tested for zero, then set to zero before appending)
    unsigned char firstChar;             // 10  // src: GUESS (confidence: medium) (set to zero: the terminator of the empty text)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141354d00_text) == 0x18, "Struct_141354d00_text layout");

// Struct_141354d00_owner: the object the pointer at +0x23028 leads to; src: SHAPE (only the text buffer is used)
struct Struct_141354d00_owner {
    unsigned char _pad_0[0x2B0];
    Struct_141354d00_text text;  // 2B0
};
static_assert(sizeof(Struct_141354d00_owner) == 0x2C8, "Struct_141354d00_owner layout");

// Struct_141354d00_context: the first argument; src: SHAPE (only the pointer at +0x23028 is used)
struct Struct_141354d00_context {
    unsigned char _pad_0[0x23028];
    Struct_141354d00_owner* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_141354d00_context) == 0x23030, "Struct_141354d00_context layout");
}

extern "C" void FixedString_Append_28a50(Struct_141354d00_text* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */);  // 141328a50

extern "C" void sub_141354d00(Struct_141354d00_context* context /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_141354d00_owner* owner = context->callback;
    if (owner->text.length != 0)
        return;
    owner->text.length = 0;
    owner->text.firstChar = 0;
    FixedString_Append_28a50(&owner->text, text);
}
