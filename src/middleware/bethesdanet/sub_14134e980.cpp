// name: FixedString::SetText  // src: GUESS (confidence: medium) (the function clears a 0x18-byte text object held through the owner and appends the given text, only when the object's second word is empty)
// sub_14134e980: if the text object at holder+0x2B0 has no value in its second word, clears that word and the flag byte after it and appends the given text to the object.

#include <cstddef>

namespace {
// Struct_14134e980_text: the text object at holder+0x2B0, as this function uses it; src: SHAPE (unk<offset>, class not known)
struct Struct_14134e980_text {
    void* unk00;                        // 00
    volatile unsigned long long unk08;  // 08  zero = no value yet (retail stores the zero again after testing it)
    volatile unsigned char unk10;       // 10  cleared together with unk08
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14134e980_text) == 0x18, "Struct_14134e980_text layout");
static_assert(offsetof(Struct_14134e980_text, unk08) == 0x08, "unk08 offset");
static_assert(offsetof(Struct_14134e980_text, unk10) == 0x10, "unk10 offset");

// Struct_14134e980_holder: the object at owner+0x23028, as this function uses it; src: SHAPE (unk<offset>, class not known)
struct Struct_14134e980_holder {
    unsigned char _pad_0[0x2B0];
    Struct_14134e980_text text;  // 2B0
};
static_assert(offsetof(Struct_14134e980_holder, text) == 0x2B0, "text offset");

// Struct_14134e980_owner: the object this function is called on; src: SHAPE (unk<offset>, class not known)
struct Struct_14134e980_owner {
    unsigned char _pad_0[0x23028];
    Struct_14134e980_holder* callback;  // 23028  src: GUESS (medium)
};
static_assert(offsetof(Struct_14134e980_owner, callback) == 0x23028, "holder offset");
}

// FixedString::Append: adds a text up to its terminator; src: GUESS (confidence: high) (the messages name the class FixedString)
extern "C" void FixedString_Append_28a50(Struct_14134e980_text* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */);  // 141328a50

extern "C" void sub_14134e980(Struct_14134e980_owner* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_14134e980_holder* holder = self->callback;
    if (holder->text.unk08 != 0)
        return;
    holder->text.unk08 = 0;
    holder->text.unk10 = 0;
    FixedString_Append_28a50(&holder->text, text);
}
