// name: FixedString::SetIfEmpty  // src: GUESS (confidence: medium) (sub_141328a50 appends to a FixedString; this clears the string at +0x2B0 and appends the text only when its length is zero)
// sub_141353510: if the string at +0x2B0 of the object behind +0x23028 is empty, resets its length and first character
// and appends the given text to it (tail call); otherwise does nothing.
#include <cstddef>

namespace {
// Struct_141353510_string: the fixed string the append works on; src: SHAPE (unk<offset>, only the fields this function uses)
struct Struct_141353510_string {
    unsigned long long unk00;           // 00
    unsigned long long length;          // 08  // src: GUESS (confidence: medium) (zero = empty; reset before the append)
    char text[8];                       // 10  // src: GUESS (confidence: medium) (first character cleared before the append)
};
static_assert(sizeof(Struct_141353510_string) == 0x18, "Struct_141353510_string layout");
static_assert(offsetof(Struct_141353510_string, length) == 0x8, "length offset");
static_assert(offsetof(Struct_141353510_string, text) == 0x10, "text offset");

// Struct_141353510_session: the object the owner points to; src: SHAPE (unk<offset>, only the fields this function uses)
struct Struct_141353510_session {
    unsigned char _pad_0[0x2B0];
    Struct_141353510_string unk2B0;  // 2B0  // src: GUESS (confidence: medium) (fixed string passed to Append)
};
static_assert(sizeof(Struct_141353510_session) == 0x2C8, "Struct_141353510_session layout");
static_assert(offsetof(Struct_141353510_session, unk2B0) == 0x2B0, "unk2B0 offset");

// Struct_141353510_owner: the object whose session pointer is at +0x23028; src: SHAPE (unk<offset>)
struct Struct_141353510_owner {
    unsigned char _pad_0[0x23028];
    Struct_141353510_session* callback;  // 23028  // src: GUESS (confidence: medium) (session object); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141353510_owner) == 0x23030, "Struct_141353510_owner layout");
static_assert(offsetof(Struct_141353510_owner, callback) == 0x23028, "unk23028 offset");
}

extern "C" void FixedString_Append_28a50(Struct_141353510_string* self, const char* text);  // 141328a50

extern "C" void sub_141353510(Struct_141353510_owner* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    Struct_141353510_string* string = &self->callback->unk2B0;
    if (string->length != 0)
        return;
    // retail stores both even though the length is known to be zero here
    string->length = 0;
    string->text[0] = 0;
    FixedString_Append_28a50(string, text);
}
