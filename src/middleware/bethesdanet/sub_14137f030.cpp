// name: bnet::UnescapeJsonText  // src: GUESS (confidence: high) (what the code does)
// Adds a string from a JSON text to `target`, with its escapes resolved: \" \\ \/ \n \r \t and \uXXXX, which becomes UTF-8.
#include "bnet_b_json_unescape_all.h"

using Target = bnet::FixedString<2048>;

extern "C" void FixedString_2047_Append(Target* self, const char* text, size_t length);  // 1412716a0: Append

extern "C" void sub_14137f030(const bnet::JsonText* json, Target* target) {
    bnet::UnescapeJsonText(json, [target](const char* text, size_t length) { FixedString_2047_Append(target, text, length); });
}
