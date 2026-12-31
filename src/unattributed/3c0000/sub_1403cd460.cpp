// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (2x rehash, 24-byte entries, frees old storage)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1403cd460(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
