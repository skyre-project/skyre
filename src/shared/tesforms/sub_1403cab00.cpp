// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, claims home bucket or chains into free slot, assigns on key hit, grows on full)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Grow_ccf60(void* map);  // 1403ccf60

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_1403cab00(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Grow_ccf60>(*key, *value);
}
