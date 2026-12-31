// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, claims home bucket, assigns on key hit, evicts into free slot, grows on failure)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_b5820(void* map);  // 1404b5820

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_1404b5400(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_b5820>(*key, *value);
}
