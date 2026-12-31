// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (doubles capacity, reinserts live entries, frees old block; identical to named sibling sub_140fe0630 )
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1404b5820(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
