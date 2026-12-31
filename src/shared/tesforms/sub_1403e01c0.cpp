// name: ScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity and rehashes entries)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1403e01c0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
