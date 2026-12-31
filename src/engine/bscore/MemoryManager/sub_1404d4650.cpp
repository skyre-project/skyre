// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (doubles size, reallocates table, rehashes entries with free-slot scan, frees old table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_1404d4650(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
