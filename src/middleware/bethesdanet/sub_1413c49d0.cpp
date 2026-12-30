// name: BethesdaNet::SetPendingMessageIfEmpty  // src: GUESS (confidence: low) (sub_1413c49d0 is a 42-byte wrapper; the name describes what it does)
// sub_1413c49d0: if the FixedString at +0x2B0 of the state record is empty (its length at +0x2B8 is zero), clears it
// (length and first character) and appends the given text to it. The append is the last step, a tail call in retail.

namespace {
// Struct_1413c49d0_text: the FixedString at +0x2B0 of the state record; src: SHAPE (a view, class not known)
struct Struct_1413c49d0_text {
    unsigned char _pad_0[0x8];
    volatile unsigned long long unk8;   // 08  length; zero = empty (volatile: retail stores the zero again after testing it)
    unsigned char inlineBuffer;                // 10  first character of the inline buffer  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413c49d0_text) == 0x18, "Struct_1413c49d0_text layout");

// Struct_1413c49d0_state: the state record the owner points to at +0x23028; src: SHAPE (a view, class not known)
struct Struct_1413c49d0_state {
    unsigned char _pad_0[0x2B0];
    Struct_1413c49d0_text errorText;  // 2B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413c49d0_state) == 0x2C8, "Struct_1413c49d0_state layout");

// Struct_1413c49d0_owner: the part of the owner this function reads; src: SHAPE (a view, class not known)
struct Struct_1413c49d0_owner {
    unsigned char _pad_0[0x23028];
    Struct_1413c49d0_state* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413c49d0_owner) == 0x23030, "Struct_1413c49d0_owner layout");
}

// sub_141328a50: appends a text, up to its zero terminator, to a FixedString; src: GUESS (confidence: high) (the messages name the class FixedString)
extern "C" void FixedString_Append_28a50(char* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */);  // 141328a50

extern "C" void sub_1413c49d0(Struct_1413c49d0_owner* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_1413c49d0_state* state = owner->callback;
    if (state->errorText.unk8 != 0)
        return;
    Struct_1413c49d0_text* message = &state->errorText;
    message->unk8 = 0;
    message->inlineBuffer = 0;
    FixedString_Append_28a50((char*)message, text);
}
