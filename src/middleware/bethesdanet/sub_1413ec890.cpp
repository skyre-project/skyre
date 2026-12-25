// name: ReadJsonObject  // src: GUESS (confidence: high) (looks a member up and gives it to a converter; logs when it is missing)
// Reads a member of a JSON object with a converter of its own. True if there is such a member and the conversion made no error.
#include "bnet_b_json.h"

extern "C" int FindJsonMemberDefault(const void* json, const char* name, const void** value);  // 1413e6bd0: finds a member of any kind

extern "C" bool sub_1413ec890(const JsonReadContext* context, const char* name, JsonConvertFunction convert, void* out) {
    const void* value;
    if (FindJsonMemberDefault(context->json, name, &value) != bnet::kJsonFound)
        return bnet::FailMissing(context, name);
    convert(value, out, context->error, context->request);
    return *context->error == 0;
}
