// name: UnescapeJsonText  // src: GUESS (confidence: high) (resolves the escapes of a JSON string: the quotes, the slashes, n, r, t and u with four digits)
// Adds a JSON string to a text of 2000 characters, with its escapes resolved.
#include "bnet_b_json_unescape_all.h"
#include "bnet_fixed_string.h"

using String = bnet::FixedString<2000>;

extern "C" void FixedString_Append_a91c0(String* self, const char* text, size_t length);  // 1413a91c0: FixedString::Append

extern "C" void sub_1413c3890(const bnet::JsonText* json, String* out) {
    bnet::UnescapeJsonText(json, [out](const char* piece, size_t length) { FixedString_Append_a91c0(out, piece, length); });
}
