// name: BethesdaNet::ResetAndAppendText  // src: GUESS (confidence: low) (only the message-class name FixedString appears in the callee notes; the owner's role is unknown)
// sub_1413c2fa0: when the text slot reached through the owner's pointer at +0x23028 is still empty, clears its length and flag, then appends the given text.

namespace {
// Struct_1413c2fa0_text: the text slot at +0x2B0 of the holder; src: SHAPE (a view, class not known)
struct Struct_1413c2fa0_text {
    unsigned char _pad_0[0x8];
    volatile unsigned long long unk8;   // 08  length, 0 = nothing stored yet; retail re-stores it after the check
    unsigned char unk10;                // 10  first character / flag, cleared on reset
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413c2fa0_text) == 0x18, "Struct_1413c2fa0_text layout");

// Struct_1413c2fa0_holder: the object at +0x23028 of the first argument; src: SHAPE (a view, class not known)
struct Struct_1413c2fa0_holder {
    unsigned char _pad_0[0x2B0];
    Struct_1413c2fa0_text text;  // 2B0
};
static_assert(sizeof(Struct_1413c2fa0_holder) == 0x2C8, "Struct_1413c2fa0_holder layout");

// Struct_1413c2fa0_owner: the object passed as the first argument; src: SHAPE (a view, class not known)
struct Struct_1413c2fa0_owner {
    unsigned char _pad_0[0x23028];
    Struct_1413c2fa0_holder* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413c2fa0_owner) == 0x23030, "Struct_1413c2fa0_owner layout");
}

extern "C" void FixedString_Append_28a50(char* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */);  // 141328a50

extern "C" void sub_1413c2fa0(Struct_1413c2fa0_owner* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_1413c2fa0_holder* holder = owner->callback;
    if (holder->text.unk8 != 0)
        return;
    holder->text.unk8 = 0;
    holder->text.unk10 = 0;
    FixedString_Append_28a50((char*)&holder->text, text);
}
