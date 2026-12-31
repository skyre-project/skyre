// name: BSTScatterTable<unsigned, unsigned long long>::Grow  // src: GUESS (confidence: medium) (doubles entry array and rehashes live entries)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_140632630(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
