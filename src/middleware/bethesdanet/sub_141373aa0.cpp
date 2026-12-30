// name: FixedStringBuffer::ResetAndAppend  // src: GUESS (confidence: low) (no RTTI or name in the packet; sets a text held at +0x23028 if it is still empty)
// sub_141373aa0: when the text at +0x2B0 of the held buffer is still empty (length 0), clears it and appends the given text.

#include <cstddef>

namespace {
// Struct_141373aa0_text: the text object at +0x2B0 of the buffer; src: SHAPE (a view, class not known)
struct Struct_141373aa0_text {
    unsigned char _pad_0[0x8];
    unsigned long long length;          // 08  // src: GUESS (confidence: medium) (tested for zero, then reset to zero before the append)
    char firstChar;                     // 10  // src: GUESS (confidence: medium) (set to the terminator together with the length reset)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141373aa0_text) == 0x18, "Struct_141373aa0_text layout");
static_assert(offsetof(Struct_141373aa0_text, length) == 0x8, "Struct_141373aa0_text length");
static_assert(offsetof(Struct_141373aa0_text, firstChar) == 0x10, "Struct_141373aa0_text firstChar");

// Struct_141373aa0_buffer: the buffer the holder points at; src: SHAPE (unk<offset>, only these fields are used)
struct Struct_141373aa0_buffer {
    unsigned char _pad_0[0x2B0];
    Struct_141373aa0_text text;  // 2B0
};
static_assert(sizeof(Struct_141373aa0_buffer) == 0x2C8, "Struct_141373aa0_buffer layout");
static_assert(offsetof(Struct_141373aa0_buffer, text) == 0x2B0, "Struct_141373aa0_buffer text");

// Struct_141373aa0_holder: the object the function is given; src: SHAPE (unk<offset>, only this field is used)
struct Struct_141373aa0_holder {
    unsigned char _pad_0[0x23028];
    Struct_141373aa0_buffer* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_141373aa0_holder) == 0x23030, "Struct_141373aa0_holder layout");
static_assert(offsetof(Struct_141373aa0_holder, callback) == 0x23028, "Struct_141373aa0_holder buffer");
}

// FixedString::Append: appends the text up to its zero terminator; src: GUESS (confidence: high) (the messages name the class FixedString)
extern "C" void FixedString_Append_28a50(char* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */);  // 141328a50

extern "C" void sub_141373aa0(Struct_141373aa0_holder* holder /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_141373aa0_text* target = &holder->callback->text;
    if (target->length != 0)
        return;
    target->length = 0;
    target->firstChar = 0;
    FixedString_Append_28a50((char*)target, text);
}
