// name: bnet::UnescapeJsonText  // src: GUESS (confidence: high) (what the code does; the same as sub_14137f030 for another size of the target)
// sub_14144f1c0: adds a string from a JSON text to `target`, with its escapes resolved: \" \\ \/ \n \r \t and \uXXXX, which becomes UTF-8.
#include "bnet_json_unescape_into.h"

namespace {
using Target = bnet::FixedString<300>;
}  // namespace

extern "C" void FixedString_Append_53400(Target* self, const char* text, size_t length);  // 141453400: Append

extern "C" void sub_14144f1c0(const bnet::JsonText* json /* src: GUESS (high) */, Target* target /* src: GUESS (high) */) {
    bnet::UnescapeJsonTextInto(json, target, FixedString_Append_53400);
}
