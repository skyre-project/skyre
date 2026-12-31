// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, claims home bucket or chains/evicts with free-index walk, assigns on key hit, grows via )
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_d3f50(void* map);  // 140cd3f50

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_140cd2040(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_d3f50>(*key, *value);
}
