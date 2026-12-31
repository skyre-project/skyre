// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (grow and rehash of 24-byte keyed table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1403f5240(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
