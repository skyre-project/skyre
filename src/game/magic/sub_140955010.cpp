// name: BSTScatterTable::Insert  // src: GUESS (confidence: high) (hash-bucketed chain walk to sentinel, free-slot scan from lastFree, grow via sub_140957490 on full t)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_57490(void* map);  // 140957490

namespace {
// What the map holds for a key.
// src: SHAPE (class not known)
struct Value {
    uint64_t first;
    uint64_t second;

    __forceinline Value(const Value& other) : first(other.first), second(other.second) {}
    __forceinline Value& operator=(const Value& other) {
        first = other.first;
        second = other.second;
        return *this;
    }
};
}  // namespace

typedef hash_map::HeapTable<uint64_t, Value> Map;

extern "C" bool sub_140955010(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const Value* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_57490>(*key, *value);
}
