// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (doubles size min 8, reallocates buckets, rehashes old entries with lastFree scan, frees old array)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_140850f80(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
