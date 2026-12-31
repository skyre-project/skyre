// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (doubles bucket table min 8, rehashes live entries into new buckets, frees old table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1411f7f50(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
