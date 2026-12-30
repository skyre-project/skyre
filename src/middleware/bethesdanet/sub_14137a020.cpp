// name: bnet::StreamDownloadRequest::SetMessage  // src: GUESS (confidence: medium) (empties the text at +0x2B8 of the object that +0x21FD0 points to (length 0, first character 0) and then appends the given text to it)
// sub_14137a020: empties the text at +0x2B8 of the object that +0x21FD0 points to (length 0, first character 0)
// and then appends the given text to it (tail call into FixedString::Append).

#include <cstddef>

namespace {
// Struct_14137a020_text: the text record that FixedString::Append works on; src: SHAPE (class not known)
struct Struct_14137a020_text {
    unsigned char _pad_0[0x8];
    unsigned long long length;          // 08  // src: GUESS (confidence: low) (set to 0 before the append)
    char firstChar;                     // 10  // src: GUESS (confidence: low) (inline storage start, set to 0 before the append)
};
static_assert(offsetof(Struct_14137a020_text, length) == 0x8, "Struct_14137a020_text length");
static_assert(offsetof(Struct_14137a020_text, firstChar) == 0x10, "Struct_14137a020_text firstChar");

// Struct_14137a020_inner: the object the owner points to; only the text at 0x2B8 is used; src: SHAPE (class not known)
struct Struct_14137a020_inner {
    unsigned char _pad_0[0x2B8];
    Struct_14137a020_text unk2B8;  // 2B8
};
static_assert(offsetof(Struct_14137a020_inner, unk2B8) == 0x2B8, "Struct_14137a020_inner layout");

// Struct_14137a020_owner: the object passed in; only the pointer at 0x21FD0 is used; src: SHAPE (a view, class not known)
struct Struct_14137a020_owner {
    unsigned char _pad_0[0x21FD0];
    Struct_14137a020_inner* callback;  // 21FD0  src: GUESS (low)
};
static_assert(offsetof(Struct_14137a020_owner, callback) == 0x21FD0, "Struct_14137a020_owner layout");
}

// FixedString::Append: adds a text up to its terminator; src: GUESS (confidence: high) (the messages name the class FixedString)
extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50

extern "C" void sub_14137a020(Struct_14137a020_owner* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_14137a020_text* target = &owner->callback->unk2B8;
    target->length = 0;
    target->firstChar = 0;
    FixedString_Append_28a50((char*)target, text);
}
