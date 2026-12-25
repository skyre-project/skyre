// name: JsonValue::GetArray  // src: GUESS (confidence: medium) (reads an array of 64-bit numbers into a local vector of eight and moves that into the result)
// Gives the 64-bit numbers of an array in a JSON object.
#include "bnet_b_small_vector_move.h"

using Values = bnet::SmallVector<long long, 8>;

extern "C" void bnet_JsonNode_ReadDoubleArray(const void* json, const char* name, Values* values);  // 141426420: reads the array
extern "C" bnet::Vector<long long>* std_vector_void_vector_Copy(bnet::Vector<long long>* self, bnet::Vector<long long>* other);  // 141427e50
extern "C" bnet::Vector<long long>* std_vector_assign_28bc0(bnet::Vector<long long>* self, bnet::Vector<long long>* other);  // 141428bc0

extern "C" Values* sub_14142a5e0(const void* const* const* self, Values* result, const char* name) {
    Values values;
    bnet::SetEmpty(&values);
    values.size = 0;
    bnet_JsonNode_ReadDoubleArray(**self, name, &values);
    bnet::MoveConstruct(result, &values, std_vector_void_vector_Copy, std_vector_assign_28bc0);
    if (values.first)
        bnet::Free(values.first);
    return result;
}
