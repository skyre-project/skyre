// name: BethesdaNet::SetMessageText  // src: GUESS (confidence: medium) (the FixedString append in sub_141328a50 and the text slot at +0x2E8 of a holder reached through +0x23028)
// sub_141414ae0: if the text slot of the holder is free (its length field is zero), it resets the slot and appends the given text to it; otherwise it does nothing.

#include <cstddef>
#include <cstdint>

namespace {
// Struct_141414ae0_text: the text slot at 0x2E8 of the holder; src: SHAPE (a FixedString-like buffer with a length and a first character, no class identity)
struct Struct_141414ae0_text {
    void* unk0;                         // 00
    volatile unsigned long long unk8;   // 08  zero while the slot is free; retail stores the zero again after testing it
    unsigned char unk10;                // 10  cleared when the slot is reset
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141414ae0_text) == 0x18, "Struct_141414ae0_text layout");
static_assert(offsetof(Struct_141414ae0_text, unk8) == 0x8, "Struct_141414ae0_text unk8 offset");
static_assert(offsetof(Struct_141414ae0_text, unk10) == 0x10, "Struct_141414ae0_text unk10 offset");

// Struct_141414ae0_holder: the object reached through the owner at 0x23028; src: SHAPE (only the text slot is used here)
struct Struct_141414ae0_holder {
    unsigned char _pad_0[0x2E8];
    Struct_141414ae0_text text;  // 2E8
};
static_assert(offsetof(Struct_141414ae0_holder, text) == 0x2E8, "Struct_141414ae0_holder text offset");
static_assert(sizeof(Struct_141414ae0_holder) == 0x300, "Struct_141414ae0_holder layout");

// Struct_141414ae0_owner: the object passed in; src: SHAPE (only the holder pointer is used here)
struct Struct_141414ae0_owner {
    unsigned char _pad_0[0x23028];
    Struct_141414ae0_holder* callback;  // 23028  src: GUESS (medium)
};
static_assert(offsetof(Struct_141414ae0_owner, callback) == 0x23028, "Struct_141414ae0_owner holder offset");
}

// sub_141328a50: appends a text, up to its zero terminator, to a FixedString; src: GUESS (confidence: high) (the messages name the class FixedString)
extern "C" void FixedString_Append_28a50(char* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */);  // 141328a50

extern "C" void sub_141414ae0(Struct_141414ae0_owner* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_141414ae0_holder* holder = owner->callback;
    if (holder->text.unk8 != 0)
        return;
    holder->text.unk8 = 0;
    holder->text.unk10 = 0;
    FixedString_Append_28a50((char*)&holder->text, text);
}
