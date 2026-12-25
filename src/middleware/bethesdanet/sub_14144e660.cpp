// name: ReadJsonEnum  // src: GUESS (confidence: high) (its converter calls itself "ConvertEnum" in the messages)
// Reads a text member of a JSON object that stands for a value of an enumeration (32-bit values). True if that went well; a
// member that is missing although it is not `optional`, or a text that `convert` does not know, sets the error.
#include "bnet_b_json.h"

extern "C" bool ReadJsonString_ee180(const JsonReadContext* context, const char* name, void* out, bool optional, bool nullable);  // 1413ee180: ReadJsonString

extern "C" bool sub_14144e660(const JsonReadContext* context, const char* name,
                              bnet::Optional<int>* (*convert)(bnet::Optional<int>* result, const char* text), int* out, bool optional) {
    return bnet::ReadEnumeration(context, name, out, optional, convert, ReadJsonString_ee180);
}
