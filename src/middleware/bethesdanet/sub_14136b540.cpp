// name: FixedString::AppendOnce  // src: GUESS (confidence: medium) (the owner at +0x23028 holds a text buffer at +0x2B0; it is cleared and the text appended only while the word at +0x2B8 is zero)
// sub_14136b540: if the text buffer reached through the owner's pointer at +0x23028 is empty, clears its length word and flag byte and appends the given text to it.
#include <cstddef>

namespace {
// Struct_14136b540_text: the text buffer at +0x2B0 of the owner's inner block; src: SHAPE (a view, class not known)
struct Struct_14136b540_text {
    unsigned char _pad_0[0x8];
    unsigned long long unk8;            // 08  zero while the buffer is empty
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14136b540_text) == 0x18, "Struct_14136b540_text layout");
static_assert(offsetof(Struct_14136b540_text, unk8) == 0x8, "unk8 offset");
static_assert(offsetof(Struct_14136b540_text, unk10) == 0x10, "unk10 offset");

// Struct_14136b540_inner: the block the owner points to; src: SHAPE (a view, class not known)
struct Struct_14136b540_inner {
    unsigned char _pad_0[0x2B0];
    Struct_14136b540_text text;  // 2B0
};
static_assert(offsetof(Struct_14136b540_inner, text) == 0x2B0, "text offset");

// Struct_14136b540_owner: the object passed in; src: SHAPE (a view, class not known)
struct Struct_14136b540_owner {
    unsigned char _pad_0[0x23028];
    Struct_14136b540_inner* callback;  // 23028  src: GUESS (medium)
};
static_assert(offsetof(Struct_14136b540_owner, callback) == 0x23028, "inner offset");

// Retail stores the zero again even though it was just read; keep that store.
static __forceinline void ClearText(Struct_14136b540_text* text) {
    volatile unsigned long long* length = &text->unk8;
    *length = 0;
    text->unk10 = 0;
}
}

// FixedString::Append: appends the text up to its zero terminator; src: GUESS (confidence: high) (the messages name the class FixedString)
extern "C" void FixedString_Append_28a50(void* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */);  // 141328a50

extern "C" void sub_14136b540(Struct_14136b540_owner* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_14136b540_inner* inner = owner->callback;
    if (inner->text.unk8 != 0)
        return;
    ClearText(&inner->text);
    FixedString_Append_28a50(&inner->text, text);
}
