// name: BethesdaNet::StartMessageText  // src: GUESS (confidence: low) (the function fills an empty text slot of a message holder and appends the given text; the class is not named in the packet)
// sub_141379fd0: if the text slot at +0x2B0 of the holder at +0x23028 is empty, clears its length and first character and appends the given text to it.

namespace {
// Struct_141379fd0_text: the text slot as this function uses it (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_141379fd0_text {
    unsigned long long unk00;           // 00  // src: SHAPE (not touched here)
    unsigned long long length;          // 08  // src: GUESS (confidence: low) (zero means the slot is empty)
    unsigned char firstChar;                // 10  // src: GUESS (confidence: low) (first character, cleared with the length); name src: GUESS (low)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141379fd0_text) == 0x18, "Struct_141379fd0_text layout");

// Struct_141379fd0_holder: the part of the holder this function uses (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_141379fd0_holder {
    unsigned char _pad_0[0x2B0];
    Struct_141379fd0_text errorText;  // 2B0  // src: SHAPE (the text slot); name src: GUESS (low)
};
static_assert(sizeof(Struct_141379fd0_holder) == 0x2C8, "Struct_141379fd0_holder layout");

// Struct_141379fd0_root: the part of the object this function uses (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_141379fd0_root {
    unsigned char _pad_0[0x23028];
    Struct_141379fd0_holder* callback;  // 23028  // src: SHAPE (points to the holder of the text slot); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141379fd0_root) == 0x23030, "Struct_141379fd0_root layout");
}

// FixedString::Append: appends the text up to its terminator; src: GUESS (confidence: high) (the messages name the class FixedString)
extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50

extern "C" void sub_141379fd0(Struct_141379fd0_root* root /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_141379fd0_holder* holder = root->callback;
    if (holder->errorText.length != 0)
        return;
    Struct_141379fd0_text* slot = &holder->errorText;
    // retail stores the zero length again even though it was just checked
    slot->length = 0;
    slot->firstChar = 0;
    FixedString_Append_28a50((char*)slot, text);
}
