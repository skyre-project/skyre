// name: BethesdaNet::SetPendingMessage  // src: GUESS (confidence: low) (when the pending-text string is empty, clears it and appends the given text)
// sub_14139fe30: if the state object's pending-message string is empty (length at +8 is zero), clears it
// (length 0, first text byte 0) and appends the given text to it (a tail call); otherwise does nothing.

#include <cstddef>

namespace {
// Struct_14139fe30_string: the string embedded at +0x2B0 of the state; src: SHAPE (fields as this function accesses them, unk<offset>)
struct Struct_14139fe30_string {
    unsigned char _pad_0[0x8];
    unsigned long long length;          // 08  // src: GUESS (confidence: medium) (tested for zero, cleared before the append)
    char text[8];                       // 10  // src: GUESS (confidence: medium) (first byte set to the terminator on clear)
};
static_assert(sizeof(Struct_14139fe30_string) == 0x18, "Struct_14139fe30_string layout");
static_assert(offsetof(Struct_14139fe30_string, length) == 0x8, "length offset");
static_assert(offsetof(Struct_14139fe30_string, text) == 0x10, "text offset");

// Struct_14139fe30_state: the state object reached through the owner at +0x23028; src: SHAPE (unk<offset>)
struct Struct_14139fe30_state {
    unsigned char _pad_0[0x2B0];
    Struct_14139fe30_string errorText;  // 2B0  // the pending-message string  src: GUESS (medium)
};
static_assert(sizeof(Struct_14139fe30_state) == 0x2C8, "Struct_14139fe30_state layout");
static_assert(offsetof(Struct_14139fe30_state, errorText) == 0x2B0, "unk2B0 offset");

// Struct_14139fe30_owner: the object passed as the first argument; src: SHAPE (only the state pointer is used, unk<offset>)
struct Struct_14139fe30_owner {
    unsigned char _pad_0[0x23028];
    Struct_14139fe30_state* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_14139fe30_owner) == 0x23030, "Struct_14139fe30_owner layout");
static_assert(offsetof(Struct_14139fe30_owner, callback) == 0x23028, "unk23028 offset");
}

// FixedString::Append: adds a text up to its terminator; src: GUESS (confidence: high) (the messages name the class FixedString)
extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50

namespace {
// clears the string: length 0, empty text; src: GUESS (confidence: medium)
static __forceinline void ClearString(Struct_14139fe30_string* str) {
    *(volatile unsigned long long*)&str->length = 0;
    str->text[0] = 0;
}
}

extern "C" void sub_14139fe30(Struct_14139fe30_owner* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_14139fe30_state* state = owner->callback;
    if (state->errorText.length != 0)
        return;
    Struct_14139fe30_string* str = &state->errorText;
    ClearString(str);
    FixedString_Append_28a50((char*)str, text);
}
