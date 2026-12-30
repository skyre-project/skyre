// name: FixedString::AppendIfEmpty  // src: GUESS (confidence: medium) (resets an empty embedded string, then tail-jumps into the append at sub_141328a50)
// sub_141436bd0: when the owner's embedded string is empty, sets its length to zero and terminates it, then appends the text.
// The append is a tail jump, so it returns straight to the caller.

namespace {
// Struct_141436bd0_text: the FixedString embedded in the owner; src: SHAPE (fields as this function uses them; unk<offset>)
struct Struct_141436bd0_text {
    unsigned char _pad_0[0x8];
    unsigned long long length;          // 08  // src: GUESS (confidence: medium) (tested for zero, then reset before the append)
    char firstChar;                     // 10  // src: GUESS (confidence: medium) (start of the text, terminated together with the length reset)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141436bd0_text) == 0x18, "Struct_141436bd0_text layout");

// Struct_141436bd0_owner: the object reached through the context's pointer at 0x23028; src: SHAPE (fields as this function uses them; unk<offset>)
struct Struct_141436bd0_owner {
    unsigned char _pad_0[0x2B0];
    Struct_141436bd0_text text;  // 2B0
};
static_assert(sizeof(Struct_141436bd0_owner) == 0x2C8, "Struct_141436bd0_owner layout");

// Struct_141436bd0_context: the object the function is called on; src: SHAPE (fields as this function uses them; unk<offset>)
struct Struct_141436bd0_context {
    unsigned char _pad_0[0x23028];
    Struct_141436bd0_owner* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_141436bd0_context) == 0x23030, "Struct_141436bd0_context layout");

// the reset writes the length even though it was just seen as zero; keep that store
__forceinline void ClearText(Struct_141436bd0_text* text) {
    *(volatile unsigned long long*)&text->length = 0;
    text->firstChar = 0;
}
}

extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50

extern "C" void sub_141436bd0(Struct_141436bd0_context* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_141436bd0_owner* owner = self->callback;
    if (owner->text.length != 0)
        return;
    ClearText(&owner->text);
    FixedString_Append_28a50((char*)&owner->text, text);
}
