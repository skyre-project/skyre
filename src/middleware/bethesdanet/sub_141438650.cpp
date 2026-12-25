// name: ReadJsonString  // src: GUESS (confidence: high) (its messages are those of the functions that read a member; looks up a text and resolves its escapes)
// Reads a member that is a text into a buffer for 255 characters. What does not fit is cut off.
#include "bnet_b_json_unescape_all.h"
#include "bnet_inline_string.h"

using String = bnet::InlineString<256>;

extern "C" int bnet_JsonNode_ReadStringView(const void* json, const char* name, bnet::JsonText* text);  // 1413e71d0: looks up a text
extern "C" size_t DecodeUnicodeEscapes_396d0(const char* text, size_t length, String* out);  // 1414396d0: decodes \uXXXX
extern "C" void FixedString_WarnUnless_5a220(String* self, bool condition, const char* message);  // 14125a220: warns unless the condition holds
extern "C" int crt_memcpy_s_3b740(void* to, size_t room, const void* from, size_t size);  // 14143b740: memcpy_s

extern "C" bool sub_141438650(const JsonReadContext* context, const char* name, String* out, bool optional, bool nullable) {
    bnet::JsonText json = {};
    const int lookup = bnet_JsonNode_ReadStringView(context->json, name, &json);
    if (lookup != bnet::kJsonFound)
        return bnet::FailLookup(context, name, lookup, optional, nullable);
    bnet::UnescapeJsonText(
        &json, [out](const char* piece, size_t length) { bnet::AppendTextChecked(out, piece, length, {FixedString_WarnUnless_5a220, crt_memcpy_s_3b740}); },
        [out](const char* escape, size_t length) { return DecodeUnicodeEscapes_396d0(escape, length, out); });
    return true;
}
