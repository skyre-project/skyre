// name: JsonValue::Read  // src: GUESS (confidence: medium) (reads a member that is a signed 64-bit number and turns the parser's error number into its own)
// Reads a member of a JSON object that is a signed 64-bit number. `value` may be null: then this only tells whether the member is there.
#include "bnet_b_json_result.h"

extern "C" int bnet_JsonNode_ReadInt64(const void* json, const char* name, long long* value);  // 1413e6ad0

extern "C" bnet::JsonResult sub_141429b90(const void* const* const* self, const char* name, long long* value) {
    return bnet::ReadMember(self, name, value, bnet_JsonNode_ReadInt64);
}
