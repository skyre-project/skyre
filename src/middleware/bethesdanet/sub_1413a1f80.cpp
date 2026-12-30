// name: bnet::Wallet::PurchasePreviewRequest::Base::SetMessageIfEmpty  // src: GUESS (confidence: medium) (slot 6 of its vtable: stores the message text of the answer when it has none; class as in its named functions)
// sub_1413a1f80: if the text buffer of the session at +0x23028 is still empty, clears its length and first character and
// appends the given text to it.

namespace {
// Struct_1413a1f80_text: the text buffer at session+2B0; src: SHAPE (a view of the buffer's fields, class not known)
struct Struct_1413a1f80_text {
    char* unk00;                        // 00
    unsigned long long length;          // 08  // src: GUESS (confidence: medium) (zero means empty; cleared before the append)
    unsigned char unk10;                // 10  (cleared before the append)
};
static_assert(sizeof(Struct_1413a1f80_text) == 0x18, "Struct_1413a1f80_text layout");

// Struct_1413a1f80_session: the session fields this function uses; src: SHAPE (a view, class not known)
struct Struct_1413a1f80_session {
    unsigned char _pad_0[0x2B0];
    Struct_1413a1f80_text text;  // 2B0  // src: GUESS (confidence: low) (a text buffer FixedString::Append writes to)
};
static_assert(sizeof(Struct_1413a1f80_session) == 0x2C8, "Struct_1413a1f80_session layout");

// Struct_1413a1f80_owner: the part of the object this function reads; src: SHAPE (a view, class not known)
struct Struct_1413a1f80_owner {
    unsigned char _pad_0[0x23028];
    Struct_1413a1f80_session* callback;  // 23028  // src: GUESS (confidence: low) (pointer to the object holding the text buffer)
};
static_assert(sizeof(Struct_1413a1f80_owner) == 0x23030, "Struct_1413a1f80_owner layout");
}

// FixedString::Append: adds a text up to its terminator; src: GUESS (confidence: high) (the messages name the class FixedString)
extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50

extern "C" void sub_1413a1f80(Struct_1413a1f80_owner* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_1413a1f80_session* session = self->callback;
    if (session->text.length != 0)
        return;
    // Retail writes the zero length again; volatile keeps that 8-byte store.
    session->text.length = 0;
    session->text.unk10 = 0;
    FixedString_Append_28a50((char*)&session->text, text);
}
