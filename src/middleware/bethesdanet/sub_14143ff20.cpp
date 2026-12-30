// name: AppendTextIfEmpty  // src: GUESS (confidence: low) (a one-shot text append on a holder reached through a1+0x23028; no name in the packet)
// sub_14143ff20: if the text slot of the holder at a1+0x23028 is empty (its length at +0x2B8 is zero), resets the slot and
// appends the given text to it. The append is a tail call.

namespace {
// Struct_14143ff20_text: the text object at +0x2B0 of the holder; src: SHAPE (a FixedString-like text: pointer, length, flag)
struct Struct_14143ff20_text {
    char* unk00;                        // 00
    unsigned long long length;           // 08  length; zero means empty  src: GUESS (medium)
    unsigned char inlineBuffer;                // 10  cleared together with the length  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14143ff20_text) == 0x18, "Struct_14143ff20_text layout");

// Struct_14143ff20_state: the object at a1+0x23028; src: SHAPE (only the fields this function uses)
struct Struct_14143ff20_state {
    unsigned char _pad_0[0x2B0];
    Struct_14143ff20_text text;  // 2B0
};
static_assert(sizeof(Struct_14143ff20_state) == 0x2C8, "Struct_14143ff20_state layout");

// Struct_14143ff20_owner: the object passed in as a1; src: SHAPE (only the field this function uses)
struct Struct_14143ff20_owner {
    unsigned char _pad_0[0x23028];
    Struct_14143ff20_state* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_14143ff20_owner) == 0x23030, "Struct_14143ff20_owner layout");
}

// FixedString::Append: adds the text up to its terminator; src: GUESS (confidence: high) (the messages name the class FixedString)
extern "C" void FixedString_Append_28a50(Struct_14143ff20_text* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */);  // 141328a50

extern "C" void sub_14143ff20(Struct_14143ff20_owner* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_14143ff20_state* state = owner->callback;
    if (state->text.length != 0)
        return;
    Struct_14143ff20_text* slot = &state->text;
    slot->length = 0;
    slot->inlineBuffer = 0;
    FixedString_Append_28a50(slot, text);
}
