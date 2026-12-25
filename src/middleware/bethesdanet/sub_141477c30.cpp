// name: UnescapeJsonText  // src: GUESS (confidence: high) (resolves the escapes of a JSON string: the quotes, the slashes, n, r, t and u with four digits)
// Adds a JSON string to a text, with its escapes resolved.
#include "bnet_b_json_unescape_all.h"

struct String;

extern "C" void FixedString_Append_d4d20(String* self, const char* text, size_t length);  // 1413d4d20: FixedString::Append

extern "C" void sub_141477c30(const bnet::JsonText* json, String* out) {
    bnet::UnescapeJsonText(json, [out](const char* piece, size_t length) { FixedString_Append_d4d20(out, piece, length); });
}
