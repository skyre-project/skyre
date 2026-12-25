// name: JsonValue::ReadDouble  // src: GUESS (confidence: medium) (reads a member as a double, turns the error number into its own and checks the kind of the value)
// Reads a member of a JSON object that is a floating point number. `value` may be null: then this only tells whether there is one.
#include "bnet_b_json_result.h"

extern "C" int bnet_JsonNode_ReadFloat(const void* json, const char* name, double* value);  // 1413e66e0: reads a number
extern "C" int FindJsonMemberDefault(const void* json, const char* name, const void** node);  // 1413e6bd0: finds a member
extern "C" int GetTokenValueTypeCode(const void* node);  // 14142acc0: the kind of a value

extern "C" bnet::JsonResult sub_141429190(const void* const* const* self, const char* name, double* value) {
    constexpr int kDouble = 5;
    const bnet::JsonResult result = bnet::ReadMember(self, name, value, bnet_JsonNode_ReadFloat);
    if (result != bnet::kJsonResultOk)
        return result;
    const void* node;
    if (FindJsonMemberDefault(**self, name, &node) == bnet::kJsonFound && GetTokenValueTypeCode(node) == kDouble)
        return bnet::kJsonResultOk;
    return bnet::kJsonResultWrongValue;
}
