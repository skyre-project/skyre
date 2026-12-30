// name: BethesdaNet::SetMessageOnce  // src: GUESS (confidence: low) (the function sets a text into a message buffer at +0x2A8 of a holder object, and only does so while the length at +0x2B0 is zero)
// sub_141371990: when the message string of a holder object is still empty, resets it and tail-calls the appender with the given text.

namespace {
// Struct_141371990_message: the message string embedded in the holder; src: SHAPE (unk<offset>, class not known)
struct Struct_141371990_message {
    void* unk00;                        // 00
    volatile unsigned long long unk08;  // 08  the string is empty while this is zero (volatile: retail stores the zero again)
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141371990_message) == 0x18, "Struct_141371990_message layout");

// Struct_141371990_inner: the part of the holder object this function uses; src: SHAPE (unk<offset>, class not known)
struct Struct_141371990_inner {
    unsigned char _pad_0[0x2A8];
    Struct_141371990_message message;  // 2A8
};
static_assert(sizeof(Struct_141371990_inner) == 0x2C0, "Struct_141371990_inner layout");

// Struct_141371990_owner: the object passed in; holds the inner object at +0x23028; src: SHAPE (unk<offset>, class not known)
struct Struct_141371990_owner {
    unsigned char _pad_0[0x23028];
    Struct_141371990_inner* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_141371990_owner) == 0x23030, "Struct_141371990_owner layout");
}

// FixedString::Append  // src: GUESS (confidence: high) (the callee appends a text up to its terminator; the messages name the class FixedString)
extern "C" void FixedString_Append_28a50(Struct_141371990_message* self, const char* text);  // 141328a50

extern "C" void sub_141371990(Struct_141371990_owner* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_141371990_inner* inner = self->callback;
    if (inner->message.unk08 != 0)
        return;
    inner->message.unk08 = 0;
    inner->message.unk10 = 0;
    FixedString_Append_28a50(&inner->message, text);
}
