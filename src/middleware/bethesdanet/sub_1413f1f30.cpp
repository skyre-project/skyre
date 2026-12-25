// name: ReadJsonArray  // src: GUESS (confidence: medium) (finds an array in a JSON object and collects the addresses of its elements)
// Collects the elements of an array in a JSON object. Returns the parser's error, 0 if there is none.
#include "bnet_vector.h"

struct JsonNode {
    char unk00[0x30];                   // 00
    size_t count;                       // 30  of an object or an array
    const JsonNode* first;              // 38
    void* unk40;                        // 40
};
static_assert(sizeof(JsonNode) == 0x48, "JsonNode size");
using Elements = bnet::Vector<const JsonNode*>;

extern "C" int FindJsonMember_e6be0(const void* json, const char* name, const JsonNode** value, int kind);  // 1413e6be0: finds a member
extern "C" void std_vector_Reallocate_a0260(Elements* self, size_t capacity);  // 1413a0260: _Reallocate
extern "C" __declspec(noreturn) void std_vector_Xlen_a0400();  // throws "vector<T> too long"
extern "C" const JsonNode** std_vector_Emplace_reallocate_9ece0(Elements* self, const JsonNode** place, const JsonNode* const* item);  // 14139ece0: _Emplace_reallocate

extern "C" int sub_1413f1f30(const void* json, const char* name, Elements* elements) {
    constexpr int kArray = 2;
    elements->last = elements->first;
    const JsonNode* array;
    const int error = FindJsonMember_e6be0(json, name, &array, kArray);
    if (error != 0)
        return error;
    const JsonNode* element = array->first;
    if (array->count > (size_t)(elements->endOfBlock - elements->first)) {
        if (array->count > bnet::kMaxSize<void*>)
            std_vector_Xlen_a0400();
        std_vector_Reallocate_a0260(elements, array->count);
    }
    for (; element != array->first + array->count; ++element) {
        if (elements->endOfBlock != elements->last) {
            *elements->last = element;
            ++elements->last;
        } else {
            const JsonNode* item = element;
            std_vector_Emplace_reallocate_9ece0(elements, elements->last, &item);
        }
    }
    return 0;
}
