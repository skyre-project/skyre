// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, claims home bucket or chains into free slot, grows via sub_140639310 on failure)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_39310(void* map);  // 140639310

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_140638d50(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_39310>(*key, *value);
}
