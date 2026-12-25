// name: JsonValue::Read  // src: GUESS (confidence: medium) (reads a member that is an unsigned 64-bit number and turns the parser's error number into its own)
// Reads a member of a JSON object that is an unsigned 64-bit number. `value` may be null: then this only tells whether the member is there.
#include "bnet_b_json_result.h"

extern "C" int bnet_JsonNode_ReadUInt64(const void* json, const char* name, unsigned long long* value);  // 1413e7330

extern "C" bnet::JsonResult sub_141429c30(const void* const* const* self, const char* name, unsigned long long* value) {
    return bnet::ReadMember(self, name, value, bnet_JsonNode_ReadUInt64);
}
