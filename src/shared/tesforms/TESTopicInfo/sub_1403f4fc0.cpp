// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (doubles capacity, re-inserts live entries, frees old block; sibling clones sub_1401c8aa0 and sub_140)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1403f4fc0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
