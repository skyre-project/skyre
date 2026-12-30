// name: BethesdaNet::ResetAndAppendMessage  // src: GUESS (confidence: low) (the outer object's slot 0x23028 holds a string buffer that is cleared and filled on first use; the callee is FixedString::Append)
// sub_1413d0150: if the message string of the object at this+0x23028 is still empty, clears it and appends the given
// text to it; otherwise does nothing.
#include <cstddef>

// String: the engine's string class, only passed to its append routine; src: GUESS (confidence: high) (the messages name the class FixedString)
struct String;

namespace {
// Struct_1413d0150_string: the string as this function touches it; src: SHAPE (unk<offset>)
struct Struct_1413d0150_string {
    unsigned char* unk00;               // 00  // src: GUESS (confidence: low) (text storage)
    unsigned long long length;          // 08  // src: GUESS (confidence: medium) (zero means empty; cleared before appending)
    unsigned char unk10;                // 10  // src: GUESS (confidence: low) (cleared with the length)
};
static_assert(sizeof(Struct_1413d0150_string) == 0x18, "Struct_1413d0150_string layout");
static_assert(offsetof(Struct_1413d0150_string, length) == 0x8, "Struct_1413d0150_string::length offset");
static_assert(offsetof(Struct_1413d0150_string, unk10) == 0x10, "Struct_1413d0150_string::unk10 offset");

// Struct_1413d0150_buffer: the object holding the message string; src: SHAPE (unk<offset>)
struct Struct_1413d0150_buffer {
    unsigned char _pad_0[0x2B0];
    Struct_1413d0150_string message;  // 2B0  // src: GUESS (confidence: low) (passed to the append routine)
};
static_assert(sizeof(Struct_1413d0150_buffer) == 0x2C8, "Struct_1413d0150_buffer layout");
static_assert(offsetof(Struct_1413d0150_buffer, message) == 0x2B0, "Struct_1413d0150_buffer::message offset");

// Struct_1413d0150_owner: the part of the owning object this function reads; src: SHAPE (unk<offset>)
struct Struct_1413d0150_owner {
    unsigned char _pad_0[0x23028];
    Struct_1413d0150_buffer* callback;  // 23028  // src: GUESS (confidence: low) (message buffer object); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d0150_owner) == 0x23030, "Struct_1413d0150_owner layout");
static_assert(offsetof(Struct_1413d0150_owner, callback) == 0x23028, "Struct_1413d0150_owner::unk23028 offset");
}

extern "C" void FixedString_Append_28a50(String* self, const char* text);  // 141328a50

extern "C" void sub_1413d0150(Struct_1413d0150_owner* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_1413d0150_buffer* buffer = owner->callback;
    if (buffer->message.length)
        return;
    Struct_1413d0150_string* message = &buffer->message;
    message->length = 0;
    message->unk10 = 0;
    FixedString_Append_28a50((String*)message, text);
}
