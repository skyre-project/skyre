// name: ReadJsonString  // src: GUESS (confidence: high) (looks a member up by name and converts its text; logs when it is missing, null or bad)
// Reads a text member of a JSON object into a fixed string; there is one copy for each size of string. A member that is
// `optional` (or `nullable`) may be missing (or null): the result is false all the same, but that is no error.
#include "bnet_b_json.h"

extern "C" int bnet_JsonNode_ReadStringView(const void* json, const char* name, bnet::JsonText* text);  // 1413e71d0: looks a text up
extern "C" void bnet_UnescapeJsonText_70d90(const bnet::JsonText* text, void* out);  // 141370d90: resolves the escapes and appends

extern "C" bool sub_14140dca0(const JsonReadContext* context, const char* name, void* out, bool optional, bool nullable) {
    return bnet::ReadText(context, name, out, optional, nullable, bnet_JsonNode_ReadStringView, bnet_UnescapeJsonText_70d90);
}
