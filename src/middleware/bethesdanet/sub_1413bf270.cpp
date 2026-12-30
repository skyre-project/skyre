// name: FixedString::SetIfEmpty  // src: GUESS (confidence: medium) (clears the text held at +0x2B0 of the message block and appends the given text, only when that text is still empty)
// sub_1413bf270: if the text kept in the block at owner+0x23028 is empty, clears it and appends the given text; otherwise leaves it unchanged.

namespace {
// Struct_1413bf270_text: a text with inline storage as the append routine uses it; src: SHAPE (unk<offset>, class not known)
struct Struct_1413bf270_text {
    char* unk0;                         // 00  buffer
    unsigned long long unk8;            // 08  length  // src: GUESS (confidence: medium) (zero means empty; reset before appending)
    char unk10[8];                      // 10  inline buffer, first byte cleared  // src: SHAPE
};
static_assert(sizeof(Struct_1413bf270_text) == 0x18, "Struct_1413bf270_text layout");

// Struct_1413bf270_messages: the block at owner+0x23028; src: SHAPE (unk<offset>, class not known)
struct Struct_1413bf270_messages {
    unsigned char _pad_0[0x2B0];
    Struct_1413bf270_text text;  // 2B0
};
static_assert(sizeof(Struct_1413bf270_messages) == 0x2C8, "Struct_1413bf270_messages layout");

// Struct_1413bf270_owner: the object holding the block; src: SHAPE (unk<offset>, class not known)
struct Struct_1413bf270_owner {
    unsigned char _pad_0[0x23028];
    Struct_1413bf270_messages* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413bf270_owner) == 0x23030, "Struct_1413bf270_owner layout");
}

extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50: FixedString::Append  // src: GUESS (confidence: high) (adds a text up to its terminator)

namespace {
static __forceinline void ClearText(Struct_1413bf270_text* text) {
    text->unk8 = 0;
    text->unk10[0] = 0;
}
}

extern "C" void sub_1413bf270(Struct_1413bf270_owner* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_1413bf270_messages* messages = owner->callback;
    if (messages->text.unk8 == 0) {
        ClearText(&messages->text);
        FixedString_Append_28a50((char*)&messages->text, text);
    }
}
