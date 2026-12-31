// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates table, rehashes entries, frees old table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint32_t> Map;

extern "C" void sub_1403f6a30(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
