// name: ReadJsonTime  // src: GUESS (confidence: medium) (reads a number and multiplies it by 10,000,000: seconds to units of 100 ns)
// Reads a time in seconds from a member of a JSON object and stores it in units of 100 ns. A member that is `optional` (or
// `nullable`) may be missing (or null): the result is false all the same, but that is no error.
#include "bnet_b_json.h"

constexpr long long kUnitsPerSecond = 10000000;

extern "C" int bnet_JsonNode_ReadInt64(const void* json, const char* name, long long* value);  // 1413e6ad0: looks a number up

extern "C" bool sub_141447fc0(const JsonReadContext* context, const char* name, long long* out, bool optional, bool nullable) {
    long long seconds = 0;
    const int lookup = bnet_JsonNode_ReadInt64(context->json, name, &seconds);
    if (lookup != bnet::kJsonFound)
        return bnet::FailLookup(context, name, lookup, optional, nullable);
    *out = seconds * kUnitsPerSecond;
    return true;
}
