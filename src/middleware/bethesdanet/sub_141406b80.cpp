// name: UnescapeJsonText  // src: GUESS (confidence: high) (resolves the escapes of a JSON string: the quotes, the slashes, n, r, t and u with four digits)
// Adds a JSON string to a text of 80 characters, with its escapes resolved.
#include "bnet_b_json_unescape_all.h"
#include "bnet_fixed_string.h"

using String = bnet::FixedString<80>;

extern "C" void FixedString_Append_71060(String* self, const char* text, size_t length);  // 141271060: FixedString::Append

extern "C" void sub_141406b80(const bnet::JsonText* json, String* out) {
    bnet::UnescapeJsonText(json, [out](const char* piece, size_t length) { FixedString_Append_71060(out, piece, length); });
}
