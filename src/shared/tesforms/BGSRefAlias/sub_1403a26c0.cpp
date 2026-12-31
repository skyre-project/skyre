// name: BSTScatterTable<u64,u64>::insert_or_assign  // src: GUESS (confidence: medium) (hash, probe, free-slot chain, grow on failure)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_a3f30(void* map);  // 1403a3f30

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_1403a26c0(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_a3f30>(*key, *value);
}
