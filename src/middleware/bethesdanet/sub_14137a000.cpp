// name: FixedString::ResetAndAppend  // src: GUESS (confidence: medium) (clears the length and first char of a FixedString held at +0x2B0 of the block at +0x21FD0, then calls FixedString::Append)
// sub_14137a000: empties a string buffer that lives inside the block the object points to at +0x21FD0, then appends the given text to it.

namespace {
// Struct_14137a000_string: the fields this function clears in the string buffer; src: SHAPE (a view, class not known)
struct Struct_14137a000_string {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  // src: GUESS (confidence: low) (length, set to 0); name src: GUESS (medium)
    unsigned char text;                // 10  // src: GUESS (confidence: low) (first character, set to 0); name src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14137a000_string) == 0x18, "Struct_14137a000_string layout");

// Struct_14137a000_block: the block that holds the string; src: SHAPE (a view, class not known)
struct Struct_14137a000_block {
    unsigned char _pad_0[0x2B0];
    Struct_14137a000_string unk2B0;  // 2B0
};
static_assert(sizeof(Struct_14137a000_block) == 0x2C8, "Struct_14137a000_block layout");

// Struct_14137a000_owner: the part of the object this function uses; src: SHAPE (a view, class not known)
struct Struct_14137a000_owner {
    unsigned char _pad_0[0x21FD0];
    Struct_14137a000_block* result;  // 21FD0  src: GUESS (low)
};
static_assert(sizeof(Struct_14137a000_owner) == 0x21FD8, "Struct_14137a000_owner layout");
}

// sub_141328a50: FixedString::Append, adds a text up to its terminator; src: GUESS (confidence: high) (the messages name the class FixedString)
extern "C" void FixedString_Append_28a50(Struct_14137a000_string* self, const char* text);  // 141328a50

extern "C" void sub_14137a000(Struct_14137a000_owner* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_14137a000_string* string = &owner->result->unk2B0;
    string->length = 0;
    string->text = 0;
    FixedString_Append_28a50(string, text);
}
