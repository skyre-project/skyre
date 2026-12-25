// name: JsonValue::Read  // src: GUESS (confidence: medium) (reads a member that is true or false and turns the parser's error number into its own)
// Reads a member of a JSON object that is true or false. `value` may be null: then this only tells whether the member is there.
#include "bnet_b_json_result.h"

extern "C" int bnet_JsonNode_ReadBool(const void* json, const char* name, bool* value);  // 1413e6660

extern "C" bnet::JsonResult sub_141429cd0(const void* const* const* self, const char* name, bool* value) {
    bool ignored;
    return bnet::JsonResultOf(bnet_JsonNode_ReadBool(**self, name, value ? value : &ignored));
}
