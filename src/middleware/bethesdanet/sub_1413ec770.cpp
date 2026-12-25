// name: ReadJsonObject  // src: GUESS (confidence: high) (looks a member up and gives it to a converter; logs when it is missing)
// Reads a member of a JSON object with a converter of its own. True if there is such a member and the conversion made no
// error. A member that is `optional` (or `nullable`) may be missing (or null): the result is false, but that is no error.
#include "bnet_b_json.h"

struct JsonValue {
    int type;  // 00
};
constexpr int kTypeNull = 6;

extern "C" int FindJsonMemberDefault(const void* json, const char* name, const void** value);  // 1413e6bd0: finds a member of any kind

extern "C" bool sub_1413ec770(const JsonReadContext* context, const char* name, JsonConvertFunction convert, void* out, bool optional,
                              bool nullable) {
    const void* value;
    if (FindJsonMemberDefault(context->json, name, &value) != bnet::kJsonFound)
        return optional ? false : bnet::FailMissing(context, name);
    if (nullable && ((const JsonValue*)value)->type == kTypeNull)
        return false;
    convert(value, out, context->error, context->request);
    return *context->error == 0;
}
