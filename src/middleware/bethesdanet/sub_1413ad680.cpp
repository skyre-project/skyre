// name: BethesdaNet::SetMessageIfEmpty  // src: GUESS (confidence: low) (the function appends to a message string held at owner+0x23028 only while that string's word at +0x2B8 is clear; the class name is unknown)
// sub_1413ad680: when the message holder at owner+0x23028 has no pending text (its word at +0x2B8 is zero), clears the
// holder's length and first character and appends the given text to it through FixedString::Append.

namespace {
// Struct_1413ad680_text: the text buffer inside the holder; src: SHAPE (a view, class not known)
struct Struct_1413ad680_text {
    unsigned long long unk0;            // 00  // src: SHAPE (not used here)
    volatile unsigned long long unk8;   // 08  // src: GUESS (confidence: low) (length; zero means empty; retail stores it again although it is already zero)
    unsigned char unk10;                // 10  // src: GUESS (confidence: low) (first character, cleared together with unk8)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413ad680_text) == 0x18, "Struct_1413ad680_text layout");

// Struct_1413ad680_holder: the part of the holder object this function uses; src: SHAPE (unk<offset>)
struct Struct_1413ad680_holder {
    unsigned char _pad_0[0x2B0];
    Struct_1413ad680_text text;  // 2B0
};
static_assert(sizeof(Struct_1413ad680_holder) == 0x2C8, "Struct_1413ad680_holder layout");

// Struct_1413ad680_owner: the object that holds the message holder at +0x23028; src: SHAPE (unk<offset>)
struct Struct_1413ad680_owner {
    unsigned char _pad_0[0x23028];
    Struct_1413ad680_holder* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ad680_owner) == 0x23030, "Struct_1413ad680_owner layout");
}

extern "C" void FixedString_Append_28a50(char* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */);  // 141328a50

extern "C" void sub_1413ad680(Struct_1413ad680_owner* owner /* src: SHAPE (owner object) */, const char* text /* src: GUESS (high) */) {
    Struct_1413ad680_holder* holder = owner->callback;
    if (holder->text.unk8 != 0)
        return;
    holder->text.unk8 = 0;
    holder->text.unk10 = 0;
    FixedString_Append_28a50((char*)&holder->text, text);
}
