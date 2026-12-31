// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained buckets with free-slot displacement, grow callback on empty storage, overwrite on matching k)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_14e80(void* map);  // 141014e80

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_141013a40(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Grow_14e80>(*key, *value);
}
