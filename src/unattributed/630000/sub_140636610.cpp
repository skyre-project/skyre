// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (CRC32-hashed uint64 key, chained buckets with free-slot scan from the end, insert-or-update returnin)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_36f60(void* map);  // 140636f60

namespace {
// What the map holds for a key.
// src: SHAPE (class not known)
struct Value {
    uint64_t data[3];
};
}  // namespace

typedef hash_map::HeapTable<uint64_t, Value> Map;

extern "C" bool sub_140636610(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const Value* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_36f60>(*key, *value);
}
