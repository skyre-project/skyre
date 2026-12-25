// name: json::Unescape  // src: GUESS (confidence: medium) (replaces the \uXXXX escapes of a text by UTF-8)
// Adds a JSON text to a string, with its \uXXXX escapes as UTF-8. Returns the length of the JSON text.
#include "bnet_json_unescape.h"

struct String;

extern "C" void FixedString_Append_bae20(String* self, const char* text, size_t length);  // 1413bae20: FixedString::Append

extern "C" size_t sub_1413baa20(const char* text, size_t length, String* result) {
    bnet::DecodeUnicodeEscapes(text, length, [result](const char* piece, size_t size) { FixedString_Append_bae20(result, piece, size); });
    return length;
}
