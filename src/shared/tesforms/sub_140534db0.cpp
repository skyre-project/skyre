// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, claims home bucket or chains into free slot, grows table on failure)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Grow_353e0(void* map);  // 1405353e0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_140534db0(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Grow_353e0>(*key, *value);
}
