// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, zeroes buckets, rehashes entries with free-list chaining, typical scatter-table re)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::StaticTable<uint32_t, uint64_t, 8> Map;

extern "C" void sub_14032cac0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
