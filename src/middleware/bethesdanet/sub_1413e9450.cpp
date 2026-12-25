// name: ReadJsonList  // src: GUESS (confidence: high) (its messages are those of the functions that read a member; calls a converter for each value of the array)
// Reads a member that is an array into a list of pointers that keeps nine of them inside itself.
#include "bnet_b_json_list.h"

using Item = void*;
using Items = bnet::SmallVector<Item, 9>;

extern "C" int ReadJsonArray_f1780(const void* json, const char* name, bnet::SmallVector<void*, 9>* values);  // 1413f1780: ReadJsonArray
extern "C" __declspec(noreturn) void std_vector_Xlen_74300(void* self);  // _Xlength
extern "C" void std_vector_Reallocate_73a30(bnet::Vector<Item>* self, size_t capacity);  // 141273a30: _Reallocate
extern "C" Item* FixedVector_emplace_back_05be0(Items* self);  // 141405be0: emplace_back
extern "C" Item* sub_1414044b0(Items* self);  // back

extern "C" bool sub_1413e9450(const JsonReadContext* context, const char* name, JsonConvertFunction convert, Items* out, bool optional, bool nullable) {
    return bnet::ReadJsonList(context, name, convert, out, optional, nullable, ReadJsonArray_f1780, std_vector_Xlen_74300, std_vector_Reallocate_73a30, [](Items* items) {
        FixedVector_emplace_back_05be0(items);
        return sub_1414044b0(items);
    });
}
