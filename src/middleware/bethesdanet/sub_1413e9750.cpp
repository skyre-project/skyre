// name: ReadJsonList  // src: GUESS (confidence: high) (its messages are those of the functions that read a member; calls a converter for each value of the array)
// Reads a member that is an array into a list of numbers that keeps 18 of them inside itself.
#include "bnet_b_json_list.h"
#include "bnet_b_small_vector_emplace.h"

using Item = int;  // of an enumeration, perhaps
using Items = bnet::SmallVector<Item, 18>;

extern "C" int ReadJsonArray_f1a10(const void* json, const char* name, bnet::SmallVector<void*, 18>* values);  // 1413f1a10: ReadJsonArray
extern "C" __declspec(noreturn) void std_vector_Xlen_74320(void* self);  // _Xlength
extern "C" void std_vector_Reallocate_04010(bnet::Vector<Item>* self, size_t capacity);  // 141404010: _Reallocate
extern "C" Item* std_vector_uint32_t_Emplace_reallocate_f7f70(bnet::Vector<Item>* self, Item* place, const Item* item);  // 1413f7f70: _Emplace_reallocate with an item
extern "C" Item* bnet_Vector4_EmplaceReallocate(bnet::Vector<Item>* self, Item* place);  // 1413f7060: _Emplace_reallocate, a zero
extern "C" Item* bnet_FixedVector_unsigned_int_back(Items* self);  // 1414044e0: back

static __forceinline Item* AddZero(Items* self) {
    auto construct = [](Item* item) { *item = 0; };
    auto moveToHeap = [self](size_t capacity) { bnet::MoveToHeap(self, capacity, std_vector_Xlen_74320, std_vector_Reallocate_04010, std_vector_uint32_t_Emplace_reallocate_f7f70); };
    bnet::EmplaceBack(self, construct, moveToHeap, [](bnet::Vector<Item>* vector) {
        if (vector->endOfBlock == vector->last) {
            bnet_Vector4_EmplaceReallocate(vector, vector->last);
        } else {
            *vector->last = 0;
            ++vector->last;
        }
    });
    return bnet_FixedVector_unsigned_int_back(self);
}

extern "C" bool sub_1413e9750(const JsonReadContext* context, const char* name, JsonConvertFunction convert, Items* out, bool optional, bool nullable) {
    return bnet::ReadJsonList(context, name, convert, out, optional, nullable, ReadJsonArray_f1a10, std_vector_Xlen_74320, std_vector_Reallocate_04010, AddZero);
}
