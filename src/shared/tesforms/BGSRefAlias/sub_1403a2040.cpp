// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, claims home bucket, chains or evicts on collision, grows and retries; generic u64 map, n)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Grow_a3530(void* map);  // 1403a3530

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_1403a2040(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Grow_a3530>(*key, *value);
}
