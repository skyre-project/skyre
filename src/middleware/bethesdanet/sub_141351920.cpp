// name: BethesdaNetClient::AppendMessageText  // src: GUESS (confidence: low) (the callee appends text to a FixedString at +0x2B0 of a sub-object; this clears the string and its flag when the sub-object has no pointer at +0x2B8)
// sub_141351920: if the sub-object at +0x23028 has no pointer at +0x2B8, clears the FixedString at +0x2B0 and appends the text to it.

#include <cstddef>

namespace {
// Struct_141351920_text: the FixedString at +0x2B0 of the sub-object; src: SHAPE (unk<offset>)
struct Struct_141351920_text {
    unsigned char _pad_0[0x8];
    volatile unsigned long long unk8;   // 08  // src: GUESS (confidence: low) (length/pointer; zero means the text may be set; retail rewrites it even though it is zero)
    unsigned char unk10;                // 10  // src: GUESS (confidence: low) (first character / flag, cleared with the text)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141351920_text) == 0x18, "Struct_141351920_text size");
static_assert(offsetof(Struct_141351920_text, unk8) == 0x8, "Struct_141351920_text unk8");
static_assert(offsetof(Struct_141351920_text, unk10) == 0x10, "Struct_141351920_text unk10");

// Struct_141351920_messages: the sub-object's fields this function uses; src: SHAPE (unk<offset>)
struct Struct_141351920_messages {
    unsigned char _pad_0[0x2B0];
    Struct_141351920_text text;  // 2B0  // src: GUESS (confidence: low) (FixedString the text is appended to)
};
static_assert(sizeof(Struct_141351920_messages) == 0x2C8, "Struct_141351920_messages size");
static_assert(offsetof(Struct_141351920_messages, text) == 0x2B0, "Struct_141351920_messages text");

// Struct_141351920_owner: the part of the owner this function uses; src: SHAPE (unk<offset>)
struct Struct_141351920_owner {
    unsigned char _pad_0[0x23028];
    Struct_141351920_messages* callback;  // 23028  // src: GUESS (confidence: low) (sub-object holding the message state); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141351920_owner) == 0x23030, "Struct_141351920_owner size");
static_assert(offsetof(Struct_141351920_owner, callback) == 0x23028, "Struct_141351920_owner layout");
}

// FixedString::Append, up to the zero; src: GUESS (confidence: high) (the messages name the class FixedString; adds a text up to its terminator)
extern "C" void FixedString_Append_28a50(void* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */);  // 141328a50

extern "C" void sub_141351920(Struct_141351920_owner* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_141351920_messages* messages = owner->callback;
    if (messages->text.unk8 != 0)
        return;
    messages->text.unk8 = 0;
    messages->text.unk10 = 0;
    FixedString_Append_28a50(&messages->text, text);
}
