// name: JsonValue::Read  // src: GUESS (confidence: medium) (reads a member that is a 32-bit number and turns the parser's error number into its own)
// Reads a member of a JSON object that is a 32-bit number. `value` may be null: then this only tells whether the member is there.
#include "bnet_b_json_result.h"

extern "C" int bnet_JsonNode_ReadInt(const void* json, const char* name, int* value);  // 1413e67c0

extern "C" bnet::JsonResult sub_1414290f0(const void* const* const* self, const char* name, int* value) {
    return bnet::ReadMember(self, name, value, bnet_JsonNode_ReadInt);
}
