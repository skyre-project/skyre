// name: ReadJsonFlag  // src: GUESS (confidence: medium) (reads a number and stores whether it is not 0)
// Reads a truth value that the service sends as a number. False if there is none, which is no error if it is `optional`.
#include "bnet_b_json.h"

extern "C" int bnet_JsonNode_ReadInt(const void* json, const char* name, int* value);  // 1413e67c0: looks a number up

extern "C" bool sub_141448430(const JsonReadContext* context, const char* name, bool* out, bool optional) {
    int value = 0;
    if (bnet_JsonNode_ReadInt(context->json, name, &value) != bnet::kJsonFound)
        return optional ? false : bnet::FailMissing(context, name);
    *out = value != 0;
    return true;
}
