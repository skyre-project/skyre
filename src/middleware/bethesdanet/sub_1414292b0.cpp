// name: JsonValue::ReadNumbers  // src: GUESS (confidence: medium) (reads an array of numbers into a local vector of eight, turns the error number into its own and moves the numbers out)
// Reads a member of a JSON object that is an array of numbers. `values` may be null: then this only tells whether there is one.
#include "bnet_b_json_result.h"
#include "bnet_b_small_vector_move.h"

using Numbers = bnet::SmallVector<int, 8>;

extern "C" int bnet_JsonNode_ReadIntArray(const void* json, const char* name, Numbers* values);  // 141426770: reads the array

extern "C" bnet::JsonResult sub_1414292b0(const void* const* const* self, const char* name, Numbers* values) {
    Numbers read;
    bnet::SetEmpty(&read);
    read.size = 0;
    const bnet::JsonResult result = bnet::JsonResultOf(bnet_JsonNode_ReadIntArray(**self, name, &read));
    if (values)
        bnet::MoveAssign(values, &read);
    if (read.first)
        bnet::Free(read.first);
    return result;
}
