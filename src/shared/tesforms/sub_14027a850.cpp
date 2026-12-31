// name: BSTHashMap<u32,u64>::insert_or_assign  // src: GUESS (confidence: high) (header comment describes insert/overwrite/grow)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTHashMap_u32_u64_grow_7ae00(void* map);  // 14027ae00

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_14027a850(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTHashMap_u32_u64_grow_7ae00>(*key, *value);
}
