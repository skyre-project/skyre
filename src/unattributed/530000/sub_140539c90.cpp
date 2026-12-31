// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, reallocates buckets, rehashes entries with a free-slot scan, frees old table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, float> Map;

extern "C" void sub_140539c90(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
