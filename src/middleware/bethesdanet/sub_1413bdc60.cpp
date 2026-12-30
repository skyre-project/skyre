// name: BethesdaNetClient::SetTextIfEmpty  // src: GUESS (confidence: low) (sets a FixedString held by a client object to the given text when it is still empty; the owner name is inferred from the middleware area)
// sub_1413bdc60: if the string at the client's +0x2B0 is still empty (length at +0x2B8 is zero), it clears it and appends the given text.
#include <cstddef>

namespace {
// Struct_1413bdc60_string: the FixedString stored at +0x2B0 of the client; src: SHAPE (fields as this function uses them; the class is named only by the messages in sub_141328a50)
struct Struct_1413bdc60_string {
    unsigned char _pad_0[0x8];
    unsigned long long length;          // 08  // src: GUESS (confidence: medium) (checked for zero, reset to zero before the append)
    char firstChar;                     // 10  // src: GUESS (confidence: medium) (set to the terminator when the string is cleared)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413bdc60_string) == 0x18, "Struct_1413bdc60_string layout");
static_assert(offsetof(Struct_1413bdc60_string, length) == 0x8, "length offset");
static_assert(offsetof(Struct_1413bdc60_string, firstChar) == 0x10, "firstChar offset");

// Struct_1413bdc60_client: the part of the client this function uses; src: SHAPE (no class identity)
struct Struct_1413bdc60_client {
    unsigned char _pad_0[0x2B0];
    Struct_1413bdc60_string text;  // 2B0  // src: GUESS (confidence: low)
};
static_assert(sizeof(Struct_1413bdc60_client) == 0x2C8, "Struct_1413bdc60_client layout");
static_assert(offsetof(Struct_1413bdc60_client, text) == 0x2B0, "text offset");

// Struct_1413bdc60_owner: the object that holds the client; src: SHAPE (only the pointer at +0x23028 is used)
struct Struct_1413bdc60_owner {
    unsigned char _pad_0[0x23028];
    Struct_1413bdc60_client* callback;  // 23028  // src: GUESS (confidence: low)
};
static_assert(sizeof(Struct_1413bdc60_owner) == 0x23030, "Struct_1413bdc60_owner layout");
static_assert(offsetof(Struct_1413bdc60_owner, callback) == 0x23028, "client offset");

// The inlined clear of the string: retail stores the zero length even though it has just read it as zero.
static __forceinline void ClearString(Struct_1413bdc60_string* str) {
    *(volatile unsigned long long*)&str->length = 0;
    str->firstChar = 0;
}
}

extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50

extern "C" void sub_1413bdc60(Struct_1413bdc60_owner* owner /* src: GUESS (medium) */, const char* text /* src: GUESS (high) */) {
    Struct_1413bdc60_client* client = owner->callback;
    if (client->text.length != 0)
        return;
    ClearString(&client->text);
    FixedString_Append_28a50((char*)&client->text, text);
}
