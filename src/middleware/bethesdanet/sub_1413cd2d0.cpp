// name: BethesdaNetMessage::SetText  // src: GUESS (confidence: low) (only the name of the callee is known: FixedString::Append; this function starts a text that is still empty)
// sub_1413cd2d0: when the text held in the state object is still empty, resets its length and terminator and appends the given text; otherwise does nothing.

namespace {
// Struct_1413cd2d0_text: the text object at +0x2B0 of the state; src: SHAPE (a view, class not known)
struct Struct_1413cd2d0_text {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08  length, zero while the text is empty
    unsigned char unk10;                // 10  terminator byte
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413cd2d0_text) == 0x18, "Struct_1413cd2d0_text layout");

// Struct_1413cd2d0_state: the object at +0x23028 of the owner; src: SHAPE (a view, class not known)
struct Struct_1413cd2d0_state {
    unsigned char _pad_0[0x2B0];
    Struct_1413cd2d0_text text;  // 2B0
};
static_assert(sizeof(Struct_1413cd2d0_state) == 0x2C8, "Struct_1413cd2d0_state layout");

// Struct_1413cd2d0_owner: the object this function is given; src: SHAPE (a view, class not known)
struct Struct_1413cd2d0_owner {
    unsigned char _pad_0[0x23028];
    Struct_1413cd2d0_state* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413cd2d0_owner) == 0x23030, "Struct_1413cd2d0_owner layout");

// Clears the text: retail stores the zero length even though it was just tested, so the store is kept volatile.
static __forceinline void ClearText(Struct_1413cd2d0_text* text) {
    *(volatile unsigned long long*)&text->unk08 = 0;
    text->unk10 = 0;
}
}

// sub_141328a50: appends a text up to its zero terminator; src: GUESS (confidence: high) (the messages name the class FixedString)
extern "C" void FixedString_Append_28a50(Struct_1413cd2d0_text* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */);  // 141328a50

extern "C" void sub_1413cd2d0(Struct_1413cd2d0_owner* self /* src: GUESS (high) */, const char* message /* src: GUESS (high) */) {
    Struct_1413cd2d0_state* state = self->callback;
    if (state->text.unk08 != 0)
        return;
    ClearText(&state->text);
    FixedString_Append_28a50(&state->text, message);
}
