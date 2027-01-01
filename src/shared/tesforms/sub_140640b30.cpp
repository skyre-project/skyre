// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (insert-or-assign on uint key, chained scatter table, grows via sub_140641140 when full, returns bool)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_41140(void* map);  // 140641140

namespace {
// src: SHAPE (class not known)
struct Value {
    uint64_t unk00;
    uint64_t unk08;
};
}  // namespace

typedef hash_map::HeapTable<uint32_t, Value> Map;

extern "C" bool sub_140640b30(Map* map /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const Value* value /* src: GUESS (high) */) {
    return map->SetAt<BSTScatterTable_Resize_41140>(*key, *value);
}
