// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles size with min 8, allocates new buckets, rehashes old entries, frees old table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_141014e80(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
