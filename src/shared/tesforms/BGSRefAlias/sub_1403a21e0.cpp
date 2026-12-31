// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, chains buckets, walks free index, evicts displaced entry, grows on full)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_a37b0(void* map);  // 1403a37b0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_1403a21e0(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_a37b0>(*key, *value);
}
