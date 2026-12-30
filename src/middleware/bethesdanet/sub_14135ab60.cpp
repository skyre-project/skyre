// name: BethesdaNet::ResetMessage  // src: GUESS (confidence: low) (the caller is unknown; the function resets a text buffer and appends a new text to it when the buffer is empty)
// sub_14135ab60: if the text buffer held in the object's sub-record at 0x23028 is empty, clears its length and first character and appends the given text; otherwise does nothing.

namespace {
// Struct_14135ab60_text: the text buffer at +0x2B0 of the sub-record; src: SHAPE (a view of the buffer; the appended text goes into it)
struct Struct_14135ab60_text {
    unsigned char _pad_0[0x8];
    volatile unsigned long long unk8;   // 08  // src: GUESS (confidence: medium) (length, tested and cleared here; retail stores it even though it was just seen to be zero)
    unsigned char unk10;                // 10  // src: GUESS (confidence: medium) (first character of the inline text, cleared here)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14135ab60_text) == 0x18, "Struct_14135ab60_text layout");

// Struct_14135ab60_record: the sub-record at +0x23028 of the owner; src: SHAPE (a view of the fields this function uses)
struct Struct_14135ab60_record {
    unsigned char _pad_0[0x2B0];
    Struct_14135ab60_text text;  // 2B0 (the text buffer; its qword at 2B8 is the emptiness test)
};
static_assert(sizeof(Struct_14135ab60_record) == 0x2C8, "Struct_14135ab60_record layout");

// Struct_14135ab60_owner: the object this function gets the sub-record from; src: SHAPE (a view of the one field used)
struct Struct_14135ab60_owner {
    unsigned char _pad_0[0x23028];
    Struct_14135ab60_record* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_14135ab60_owner) == 0x23030, "Struct_14135ab60_owner layout");
}

extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50

extern "C" void sub_14135ab60(Struct_14135ab60_owner* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_14135ab60_record* record = self->callback;
    if (record->text.unk8 != 0)
        return;
    record->text.unk8 = 0;
    record->text.unk10 = 0;
    FixedString_Append_28a50((char*)&record->text, text);
}
