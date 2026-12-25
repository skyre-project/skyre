// name: JsonValue::GetArray  // src: GUESS (confidence: medium) (reads an array of numbers into a local vector of eight and moves that into the result)
// Gives the numbers of an array in a JSON object.
#include "bnet_b_small_vector_move.h"

using Values = bnet::SmallVector<int, 8>;

extern "C" void bnet_JsonNode_ReadIntArray(const void* json, const char* name, Values* values);  // 141426770: reads the array
extern "C" bnet::Vector<int>* std_vector_unsigned_int_vector_Copy(bnet::Vector<int>* self, bnet::Vector<int>* other);  // 1413454a0
extern "C" bnet::Vector<int>* std_vector_assign_46b40(bnet::Vector<int>* self, bnet::Vector<int>* other);  // 141346b40

extern "C" Values* sub_14142a4c0(const void* const* const* self, Values* result, const char* name) {
    Values values;
    bnet::SetEmpty(&values);
    values.size = 0;
    bnet_JsonNode_ReadIntArray(**self, name, &values);
    bnet::MoveConstruct(result, &values, std_vector_unsigned_int_vector_Copy, std_vector_assign_46b40);
    if (values.first)
        bnet::Free(values.first);
    return result;
}
