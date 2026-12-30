// name: FixedString::AppendOnce  // src: GUESS (confidence: low) (calls sub_141328a50, FixedString::Append, on a record it first resets; only when that record is still empty)
// sub_141370860: when the text record of the owner has not been set yet (its 0xAC8 word is zero), clears that word and
// the flag at 0xAD0 and appends the given text to the record at 0xAC0. Otherwise does nothing.

#include <cstddef>

namespace {
// Struct_141370860_text: the object the owner points to at 0x23028; src: SHAPE (class not known)
struct Struct_141370860_text {
    unsigned char _pad_0[0xAC0];
    char text[0x8];                   // AC0  text record, only its address is passed on here  src: GUESS (medium)
    unsigned long long textLength;          // AC8  zero until the text is set  src: GUESS (medium)
    unsigned char firstChar;               // AD0  flag, cleared on the first set  src: GUESS (low)
    unsigned char _pad_AD1[0x7];
};
static_assert(sizeof(Struct_141370860_text) == 0xAD8, "Struct_141370860_text layout");
static_assert(offsetof(Struct_141370860_text, text) == 0xAC0, "unkAC0");
static_assert(offsetof(Struct_141370860_text, textLength) == 0xAC8, "unkAC8");
static_assert(offsetof(Struct_141370860_text, firstChar) == 0xAD0, "unkAD0");

// Struct_141370860_owner: the object this function is given; only the record pointer is used; src: SHAPE (class not known)
struct Struct_141370860_owner {
    unsigned char _pad_0[0x23028];
    Struct_141370860_text* callback;  // 23028  // src: GUESS (confidence: medium) (the object holding the text)
};
static_assert(sizeof(Struct_141370860_owner) == 0x23030, "Struct_141370860_owner layout");
static_assert(offsetof(Struct_141370860_owner, callback) == 0x23028, "record");
}

extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50

extern "C" void sub_141370860(Struct_141370860_owner* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_141370860_text* record = self->callback;
    if (record->textLength != 0)
        return;
    record->textLength = 0;
    record->firstChar = 0;
    FixedString_Append_28a50(record->text, text);
}
