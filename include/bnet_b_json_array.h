// bnet_b_json_array.h -- reads an array of a JSON document as a list of pointers to its values. Retail has a copy for each size of the list.
// src: GUESS (confidence: high) (from what the code does; the document's layout as the reading functions use it)
#pragma once
#include "bnet_b_json.h"
#include "bnet_vector.h"

namespace bnet {

struct JsonNode {
    int kind;               // 00
    int pad04;              // 04
    JsonText name;          // 08
    JsonText text;          // 18  of a value that is no array or object
    void* unk28;            // 28
    size_t count;           // 30  of the members
    const JsonNode* first;  // 38
    void* unk40;            // 40
};
static_assert(sizeof(JsonNode) == 0x48, "JsonNode layout");
constexpr int kJsonArrayOnly = 2;

}  // namespace bnet

extern "C" int FindJsonMember_e6be0(const bnet::JsonNode* document, const char* path, const bnet::JsonNode** result, int wanted);  // 1413e6be0: FindJsonMember
extern "C" __declspec(noreturn) void std_vector_Xlen_a0400();                                                              // _Xlength
extern "C" void std_vector_Reallocate_a0260(bnet::Vector<void*>* self, size_t capacity);  // 1413a0260: _Reallocate
extern "C" void** std_vector_Emplace_reallocate_9ece0(bnet::Vector<void*>* self, void** place, void* const* item);  // 14139ece0: _Emplace_reallocate

namespace bnet {

// A list gets room for all items before they are added.
template <class T, size_t kInline>
__forceinline void Reserve(SmallVector<T, kInline>* self, size_t size, void (*throwTooLong)(void* self), void (*reallocate)(Vector<T>* self, size_t capacity)) {
    const size_t capacityOnHeap = self->endOfBlock - self->first;
    const size_t capacity = self->IsInline() ? kInline : capacityOnHeap;
    if (size <= capacity || size <= capacityOnHeap)
        return;
    if (size > kMaxSize<T>)
        throwTooLong(self);
    reallocate(self, size);
}

// convert(node, &item) returns false if the value is of the wrong kind; that ends the reading. The result is the parser's error, 0 if there
// is none. The list is empty after an error of the parser.
template <class T, size_t kInline, class Convert>
__forceinline int ReadJsonArray(const JsonNode* document, const char* path, SmallVector<T, kInline>* out, const FixedVectorFunctions<T>& functions,
                                Convert convert) {
    constexpr int kWrongKind = 0x1A;
    if (!out->IsInline())
        out->last = out->first;
    out->size = 0;

    const JsonNode* array;
    const int error = FindJsonMember_e6be0(document, path, &array, kJsonArrayOnly);
    if (error != 0)
        return error;

    const JsonNode* node = array->first;
    Reserve(out, array->count, functions.throwTooLong, functions.reallocate);
    for (; node != array->first + array->count; ++node) {
        T item;
        if (!convert(node, &item))
            return kWrongKind;
        PushBack(out, &item, functions);
    }
    return 0;
}

// The list of the values' addresses.
template <size_t kInline>
__forceinline int ReadJsonArray(const JsonNode* document, const char* path, SmallVector<void*, kInline>* out) {
    const FixedVectorFunctions<void*> functions = {[](void*) { std_vector_Xlen_a0400(); }, std_vector_Reallocate_a0260, std_vector_Emplace_reallocate_9ece0, std_vector_Emplace_reallocate_9ece0};
    return ReadJsonArray(document, path, out, functions, [](const JsonNode* node, void** item) {
        *item = (void*)node;
        return true;
    });
}

}  // namespace bnet
