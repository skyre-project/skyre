// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates table, rehashes entries into new buckets with chaining and free-slot s)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_14019d910(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
