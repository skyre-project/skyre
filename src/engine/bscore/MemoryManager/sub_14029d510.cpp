// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates table, rehashes entries from old table, frees old block)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint32_t> Map;

extern "C" void sub_14029d510(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
