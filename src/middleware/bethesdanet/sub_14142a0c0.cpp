// name: JsonValue::ReadText  // src: GUESS (confidence: medium) (hands the member to the function that fills the caller's string and turns the error number into its own)
// Reads a member of a JSON object that is a text.
#include "bnet_b_json_result.h"

extern "C" int bnet_JsonNode_ReadElementsInto(const void* json, const char* name, void* text);  // 14142a150

extern "C" bnet::JsonResult sub_14142a0c0(const void* const* self, const char* name, void* text) {
    if (!*self)
        return bnet::kJsonResultNoDocument;
    return bnet::JsonResultOf(bnet_JsonNode_ReadElementsInto(*self, name, text));
}
