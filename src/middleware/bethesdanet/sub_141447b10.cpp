// name: ReadJsonBool  // src: GUESS (confidence: medium) (looks a member up by name; logs when it is missing, null or bad; the type is the lookup's)
// Reads a truth value from a member of a JSON object. A member that is `optional` (or `nullable`) may be missing (or null):
// the result is false all the same, but that is no error.
#include "bnet_b_json.h"

extern "C" int bnet_JsonNode_ReadBool(const void* json, const char* name, bool* value);  // 1413e6660: looks it up and converts it

extern "C" bool sub_141447b10(const JsonReadContext* context, const char* name, bool* out, bool optional, bool nullable) {
    return bnet::ReadValue(context, name, out, optional, nullable, bnet_JsonNode_ReadBool);
}
