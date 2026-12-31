// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, claims home bucket or chains/evicts into free slot, assigns on key hit, grows table on f)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_a3a30(void* map);  // 1403a3a30

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_1403a2380(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_a3a30>(*key, *value);
}
