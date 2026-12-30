// name: BethesdaNet session message set  // src: GUESS (confidence: medium) (the callee's messages name the class FixedString; sets the session's pending message text when no message is pending)
// sub_141416bd0: when the session's text at +0x2B0 is empty (its length word at +0x2B8 is zero), clears the text and appends the given string to it.

namespace {
// Struct_141416bd0_session: the session fields this function uses; src: SHAPE (unk<offset>)
struct Struct_141416bd0_session {
    unsigned char _pad_0[0x2B0];
    unsigned char textHeader[0x8];      // 2B0  // src: GUESS (confidence: medium) (start of the FixedString the callee appends to)
    unsigned long long textLength;      // 2B8  // src: GUESS (confidence: medium) (zero means no message is pending)
    unsigned char textFirstChar;        // 2C0  // src: GUESS (confidence: low) (first character of the inline text, cleared on reset)
    unsigned char _pad_2C1[0x7];
};
static_assert(sizeof(Struct_141416bd0_session) == 0x2C8, "Struct_141416bd0_session layout");

// Struct_141416bd0_owner: the object the function is given, only the field it reads; src: SHAPE (unk<offset>)
struct Struct_141416bd0_owner {
    unsigned char _pad_0[0x23028];
    Struct_141416bd0_session* callback;  // 23028  // src: GUESS (confidence: medium) (per-session state)
};
static_assert(sizeof(Struct_141416bd0_owner) == 0x23030, "Struct_141416bd0_owner layout");
}

extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50

extern "C" void sub_141416bd0(Struct_141416bd0_owner* owner /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_141416bd0_session* session = owner->callback;
    if (session->textLength != 0)
        return;
    // Empty the text, then append the message.
    session->textLength = 0;
    session->textFirstChar = 0;
    FixedString_Append_28a50((char*)session->textHeader, text);
}
