// name: ScatterTable::Grow  // src: GUESS (confidence: medium) (2x capacity rehash, 0x18-byte entries)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1404e6710(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
