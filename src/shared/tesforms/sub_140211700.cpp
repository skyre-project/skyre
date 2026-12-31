// name: BSTHashMap::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates buckets, rehashes nodes, frees old array; same template as named sub_1)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_140211700(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
