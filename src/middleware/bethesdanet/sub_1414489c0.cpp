// name: ReadJsonUInt  // src: GUESS (confidence: medium) (looks a member up by name; logs when it is missing, null or bad; the type is the lookup's)
// Reads an unsigned 32-bit number from a member of a JSON object. A member that is `optional` (or `nullable`) may be missing (or null):
// the result is false all the same, but that is no error.
#include "bnet_b_json.h"

extern "C" int ReadJsonUnsigned(const void* json, const char* name, unsigned int* value);  // 1413e7210: looks it up and converts it

extern "C" bool sub_1414489c0(const JsonReadContext* context, const char* name, unsigned int* out, bool optional, bool nullable) {
    return bnet::ReadValue(context, name, out, optional, nullable, ReadJsonUnsigned);
}
