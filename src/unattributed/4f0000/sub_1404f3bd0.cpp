// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reinserts nodes from old bucket array into new scatter table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::StaticTable<uint32_t, uint64_t, 32> Map;

extern "C" void sub_1404f3bd0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
