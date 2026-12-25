// name: ReadJsonInt64  // src: GUESS (confidence: medium) (looks a member up by name; logs when it is missing; the type is the lookup's)
// Reads a 64-bit number from a member of a JSON object. False if there is none, which is no error if it is `optional`.
#include "bnet_b_json.h"

extern "C" int bnet_JsonNode_ReadInt64(const void* json, const char* name, long long* value);  // 1413e6ad0: looks it up and converts it

extern "C" bool sub_141447eb0(const JsonReadContext* context, const char* name, long long* out, bool optional) {
    long long value = 0;
    if (bnet_JsonNode_ReadInt64(context->json, name, &value) != bnet::kJsonFound)
        return optional ? false : bnet::FailMissing(context, name);
    *out = value;
    return true;
}
