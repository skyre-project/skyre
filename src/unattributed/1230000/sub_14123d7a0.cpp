// name: BSTScatterTable::SetAt  // src: GUESS (confidence: medium) (hashes key, probes home bucket and chain, assigns on key hit, else inserts into a free slot and grow)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_3fa10(void* map);  // 14123fa10

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_14123d7a0(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_3fa10>(*key, *value);
}
