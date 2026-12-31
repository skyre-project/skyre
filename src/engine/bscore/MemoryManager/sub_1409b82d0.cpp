// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates 24-byte entries, rehashes live entries from old table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_1409b82d0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
