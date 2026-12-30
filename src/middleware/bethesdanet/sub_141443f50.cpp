// name: sub_141443f50  // src: SHAPE (middleware message-text state; reset-and-append of a text buffer held at a fixed offset)
// sub_141443f50: when the text buffer in the holder's sub-record is still empty, clears its length and first
// character and appends the given text to it.

#include <cstddef>

namespace {
// Struct_141443f50_text: the text buffer at offset 2B0 of the holder; src: SHAPE (buffer view, no class identity; the appended-to class is FixedString per sub_141328a50)
struct Struct_141443f50_text {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  zero = empty  // src: SHAPE; name src: GUESS (medium)
    unsigned char unk10;                // 10  first character, cleared with unk08  // src: SHAPE
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141443f50_text) == 0x18, "Struct_141443f50_text layout");
static_assert(offsetof(Struct_141443f50_text, length) == 0x08, "unk08 offset");
static_assert(offsetof(Struct_141443f50_text, unk10) == 0x10, "unk10 offset");

// Struct_141443f50_holder: the object reached through the owner at 23028; src: SHAPE (view of the fields this function uses, no class identity)
struct Struct_141443f50_holder {
    unsigned char _pad_0[0x2B0];
    Struct_141443f50_text text;  // 2B0
};
static_assert(sizeof(Struct_141443f50_holder) == 0x2C8, "Struct_141443f50_holder layout");
static_assert(offsetof(Struct_141443f50_holder, text) == 0x2B0, "text offset");

// Struct_141443f50_owner: the object the function is given; its holder pointer is at 23028; src: SHAPE (view, no class identity)
struct Struct_141443f50_owner {
    unsigned char _pad_0[0x23028];
    Struct_141443f50_holder* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_141443f50_owner) == 0x23030, "Struct_141443f50_owner layout");
static_assert(offsetof(Struct_141443f50_owner, callback) == 0x23028, "holder offset");

// Clear: empties the buffer (length and first character); src: GUESS (confidence: medium) (both writes always come together before the append)
static __forceinline void Clear(Struct_141443f50_text* buffer) {
    buffer->length = 0;
    buffer->unk10 = 0;
}
}

// FixedString::Append: adds a text up to its terminator; src: GUESS (confidence: high) (the messages name the class FixedString)
extern "C" void FixedString_Append_28a50(Struct_141443f50_text* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */);  // 141328a50

extern "C" void sub_141443f50(Struct_141443f50_owner* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_141443f50_holder* holder = owner->callback;
    if (holder->text.length != 0)
        return;
    Struct_141443f50_text* buffer = &holder->text;
    Clear(buffer);
    FixedString_Append_28a50(buffer, text);
}
