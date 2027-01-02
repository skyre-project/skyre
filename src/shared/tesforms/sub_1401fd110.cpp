// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-assign on u32 key with chained sentinel buckets; grows via sub_1401fe650 when full)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_fe650(void* map);  // 1401fe650

namespace {
// src: SHAPE (class not known)
struct Value {
    uint64_t unk00;
    uint64_t unk08;
};
}  // namespace

typedef hash_map::HeapTable<uint32_t, Value> Map;

extern "C" bool sub_1401fd110(Map* map /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const Value* value /* src: GUESS (high) */) {
    return map->SetAt<BSTScatterTable_Grow_fe650>(*key, *value);
}
