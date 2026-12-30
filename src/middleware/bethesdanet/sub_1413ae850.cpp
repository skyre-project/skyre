// name: BethesdaNet::ClearMessageAndAppend  // src: GUESS (confidence: medium) (the callee is FixedString::Append; the function resets a text buffer and appends a message when the buffer is empty)
// sub_1413ae850: when the text buffer inside the networking object's inner state is empty (its word at +8 is zero), clears that word and the byte after it, then appends the given message to the buffer.
#include <cstddef>

namespace {
// Struct_1413ae850_text: the text buffer kept in the inner state; src: SHAPE (class not known)
struct Struct_1413ae850_text {
    unsigned char _pad_0[0x8];
    unsigned long long unk8;            // 08  zeroed when the buffer is reset; checked before reset
    unsigned char unk10;                // 10  cleared with the buffer
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413ae850_text) == 0x18, "Struct_1413ae850_text layout");
static_assert(offsetof(Struct_1413ae850_text, unk8) == 0x8, "Struct_1413ae850_text::unk8 offset");
static_assert(offsetof(Struct_1413ae850_text, unk10) == 0x10, "Struct_1413ae850_text::unk10 offset");

// Struct_1413ae850_inner: the inner state at owner+0x23028; src: SHAPE (class not known)
struct Struct_1413ae850_inner {
    unsigned char _pad_0[0x2B0];
    Struct_1413ae850_text text;  // 2B0
};
static_assert(sizeof(Struct_1413ae850_inner) == 0x2C8, "Struct_1413ae850_inner layout");
static_assert(offsetof(Struct_1413ae850_inner, text) == 0x2B0, "Struct_1413ae850_inner::text offset");

// Struct_1413ae850_owner: the object whose inner state is at +0x23028; src: SHAPE (class not known)
struct Struct_1413ae850_owner {
    unsigned char _pad_0[0x23028];
    Struct_1413ae850_inner* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ae850_owner) == 0x23030, "Struct_1413ae850_owner layout");
static_assert(offsetof(Struct_1413ae850_owner, callback) == 0x23028, "Struct_1413ae850_owner::inner offset");
}

// FixedString::Append: appends the text up to its zero terminator; src: GUESS (confidence: high) (named by the messages of the FixedString class)
extern "C" void FixedString_Append_28a50(void* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */);  // 141328a50

extern "C" void sub_1413ae850(Struct_1413ae850_owner* owner /* src: GUESS (high) */, const char* message /* src: GUESS (high) */) {
    Struct_1413ae850_inner* inner = owner->callback;
    if (inner->text.unk8 != 0)
        return;
    inner->text.unk8 = 0;
    inner->text.unk10 = 0;
    FixedString_Append_28a50(&inner->text, message);
}
