// name: SetStringIfEmpty  // src: GUESS (confidence: medium) (the string at holder+0x890 is only reset and filled when its length is zero)
// sub_14134c030: when the string kept by the owner's holder is still empty, clears it and appends the given text
// (FixedString::Append, tail call).

namespace {
// Struct_14134c030_string: the fixed string at holder+0x890 as this function uses it (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_14134c030_string {
    unsigned long long unk0;            // 00
    unsigned long long length;          // 08  // src: GUESS (confidence: medium) (zero means empty; reset before the append)
    char text[8];                       // 10  // src: GUESS (confidence: medium) (inline characters; first one set to the terminator)
};
static_assert(sizeof(Struct_14134c030_string) == 0x18, "Struct_14134c030_string layout");

// Struct_14134c030_holder: the fields this function uses of the object at owner+0x23028; src: SHAPE (a view, class not known)
struct Struct_14134c030_holder {
    unsigned char _pad_0[0x890];
    Struct_14134c030_string unk890;  // 890  // src: GUESS (confidence: low) (a text the owner fills once)
};
static_assert(sizeof(Struct_14134c030_holder) == 0x8A8, "Struct_14134c030_holder layout");

// Struct_14134c030_owner: the fields this function uses of the first argument; src: SHAPE (a view, class not known)
struct Struct_14134c030_owner {
    unsigned char _pad_0[0x23028];
    Struct_14134c030_holder* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_14134c030_owner) == 0x23030, "Struct_14134c030_owner layout");
}

// FixedString::Append  // src: GUESS (confidence: high) (adds a text up to its terminator)
extern "C" void FixedString_Append_28a50(Struct_14134c030_string* self, const char* text);  // 141328a50

extern "C" void sub_14134c030(Struct_14134c030_owner* owner /* src: GUESS (medium) */, const char* text /* src: GUESS (high) */) {
    Struct_14134c030_string* string = &owner->callback->unk890;
    if (string->length != 0)
        return;
    string->length = 0;
    string->text[0] = '\0';
    FixedString_Append_28a50(string, text);
}
