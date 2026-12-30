// name: BethesdaNet::SetTextIfEmpty  // src: GUESS (confidence: low) (middleware area; appends the given text to a string of a sub-object only when that string is empty)
// sub_141442810: if the string at +0x2B0 of the sub-object at owner+0x23028 is empty (length zero), it clears its length and
// first inline character again and appends the given text to it.

#include <cstddef>

namespace {
// Struct_141442810_owner: the part of the owning object this function uses, unk<offset>; src: SHAPE (a view, class not known)
struct Struct_141442810_owner {
    unsigned char _pad_0[0x23028];
    void* callback;  // 23028  // src: SHAPE (sub-object pointer); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141442810_owner) == 0x23030, "Struct_141442810_owner layout");

// Struct_141442810_holder: the sub-object holding the string; src: SHAPE (class not known)
struct Struct_141442810_holder {
    unsigned char _pad_0[0x2B0];
    unsigned char textHead[8];          // 2B0  // src: GUESS (confidence: low) (start of the string object passed to the append)
    unsigned long long textLength;      // 2B8  // src: GUESS (confidence: low) (zero = empty string)
    char textInline;                    // 2C0  // src: GUESS (confidence: low) (first character of the inline buffer, set to the terminator)
    unsigned char _pad_2C1[0x7];
};
static_assert(sizeof(Struct_141442810_holder) == 0x2C8, "Struct_141442810_holder layout");
static_assert(offsetof(Struct_141442810_holder, textLength) == 0x2B8, "textLength offset");
static_assert(offsetof(Struct_141442810_holder, textInline) == 0x2C0, "textInline offset");
}

// sub_141328a50: appends the text up to its zero terminator to a FixedString; src: GUESS (confidence: high) (FixedString::Append, the messages name the class)
extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50

extern "C" void sub_141442810(Struct_141442810_owner* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_141442810_holder* holder = (Struct_141442810_holder*)owner->callback;
    if (holder->textLength != 0)
        return;
    // retail stores the zero length again although it was just tested
    holder->textLength = 0;
    holder->textInline = 0;
    FixedString_Append_28a50((char*)holder->textHead, text);
}
