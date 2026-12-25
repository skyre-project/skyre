// name: ReadJsonObject  // src: GUESS (confidence: high) (looks a member up and gives it to a converter; logs when it is missing)
// Reads a member of a JSON object with a converter of its own, whose answer is the result.
#include "bnet_b_json.h"

typedef bool (*Converter)(const void* json, void* out, long long* error, const void* request);

extern "C" int FindJsonMemberDefault(const void* json, const char* name, const void** value);  // 1413e6bd0: finds a member of any kind

extern "C" bool sub_14140d600(const JsonReadContext* context, const char* name, Converter convert, void* out) {
    const void* value;
    if (FindJsonMemberDefault(context->json, name, &value) != bnet::kJsonFound)
        return bnet::FailMissing(context, name);
    return convert(value, out, context->error, context->request);
}
