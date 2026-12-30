// name: BethesdaNet::ResetAndAppendMessage  // src: GUESS (confidence: medium) (the owner's text buffer is reset and the new text is appended; no name in the packet)
// sub_141440e40: if the message text at +0x2B0 of the owner's slot is still empty, clears it and appends the given text.
#include <cstddef>

namespace {
// Struct_141440e40_string: the fixed string at +0x2B0 of the slot; src: SHAPE (unk<offset>, the fields this function uses)
struct Struct_141440e40_string {
    unsigned char unk00[8];             // 00  head passed to FixedString::Append
    unsigned long long length;           // 08  length, zero when empty  // src: GUESS (confidence: medium) (tested for zero, then reset with the first char); name src: GUESS (medium)
    unsigned char inlineBuffer;                // 10  first character of the inline buffer  src: GUESS (medium)
};
static_assert(offsetof(Struct_141440e40_string, length) == 0x8, "Struct_141440e40_string unk08");
static_assert(offsetof(Struct_141440e40_string, inlineBuffer) == 0x10, "Struct_141440e40_string unk10");

// Struct_141440e40_slot: the object holding the message string; src: SHAPE (unk<offset>)
struct Struct_141440e40_slot {
    unsigned char _pad_0[0x2B0];
    Struct_141440e40_string unk2B0;  // 2B0
};
static_assert(offsetof(Struct_141440e40_slot, unk2B0) == 0x2B0, "Struct_141440e40_slot unk2B0");

// Struct_141440e40_client: the object that owns the message slot; src: SHAPE (unk<offset>, only the pointer used here)
struct Struct_141440e40_client {
    unsigned char _pad_0[0x23028];
    Struct_141440e40_slot* callback;  // 23028  src: GUESS (medium)
};
static_assert(offsetof(Struct_141440e40_client, callback) == 0x23028, "Struct_141440e40_client layout");

// empties the string: length 0, terminator at the start of the buffer
static __forceinline void ClearString(Struct_141440e40_string* text) {
    *(volatile unsigned long long*)&text->length = 0;
    text->inlineBuffer = 0;
}
}

// FixedString::Append: appends text up to its terminator; src: GUESS (confidence: high) (the messages name the class FixedString)
extern "C" void FixedString_Append_28a50(char* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */);  // 141328a50

extern "C" void sub_141440e40(Struct_141440e40_client* client /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_141440e40_string* message = &client->callback->unk2B0;
    if (message->length != 0)
        return;
    ClearString(message);
    FixedString_Append_28a50(reinterpret_cast<char*>(message), text);
}
