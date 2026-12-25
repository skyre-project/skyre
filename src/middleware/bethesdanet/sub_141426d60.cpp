// name: JsonValue::Create  // src: GUESS (confidence: medium) (allocates a node for a JSON value and, recursively, one for each of its members)
// Makes the library's own object for a JSON value, with one for each member of an object or each element of an array.
#include "bnet_support.h"
#include "global_names.h"  // global names

struct JsonNode {
    char unk00[0x30];                   // 00
    size_t count;                       // 30  of an object or an array
    const JsonNode* first;              // 38
    void* unk40;                        // 40
};
static_assert(sizeof(JsonNode) == 0x48, "JsonNode size");
using Children = bnet::SmallVector<bnet::OwnedPointer, 8>;
struct JsonValue {
    const JsonNode* node;               // 00
    int kind;                           // 08
    unsigned int pad0C;                 // 0C
    Children children;                  // 10
};
static_assert(sizeof(JsonValue) == 0xB0, "JsonValue size");

extern "C" int GetTokenValueTypeCode(const JsonNode* node);  // 14142acc0: the kind of a value
extern "C" void std_vector_Reallocate_2b510(Children* self, size_t capacity);  // 14142b510: reallocates
extern "C" __declspec(noreturn) void std_vector_Xlen_2b850();  // throws "vector<T> too long"
extern "C" void bnet_FixedVector_push_back_2bd20(Children* self, bnet::OwnedPointer* child);  // 14142bd20: FixedVector::push_back
extern "C" void bnet_JsonValue_DeleteList_260b0(void* value);  // 1414260b0: deletes a JsonValue

static __forceinline void Reserve(Children* self, size_t size) {
    constexpr size_t kInline = 8;
    constexpr size_t kMaxSize = ~(size_t)0 / sizeof(bnet::OwnedPointer);
    const size_t heapCapacity = self->endOfBlock - self->first;
    const size_t capacity = self->IsInline() ? kInline : heapCapacity;
    if (size > capacity && size > heapCapacity) {
        if (size > kMaxSize)
            std_vector_Xlen_2b850();
        std_vector_Reallocate_2b510(self, size);
    }
}

extern "C" JsonValue* sub_141426d60(const JsonNode* node) {
    JsonValue* self = (JsonValue*)g_bnet_ModDetails_dtor_pItem(sizeof(JsonValue));
    self->node = node;
    self->kind = GetTokenValueTypeCode(node);
    bnet::SetEmpty(&self->children);
    self->children.size = 0;
    Reserve(&self->children, self->node->count);

    const JsonNode* member = self->node->first;
    const JsonNode* last = member + self->node->count;
    for (; member != last; ++member) {
        bnet::OwnedPointer child = {sub_141426d60(member), bnet_JsonValue_DeleteList_260b0};
        bnet_FixedVector_push_back_2bd20(&self->children, &child);
        if (child.deleter)
            child.deleter(child.object);
    }
    return self;
}
