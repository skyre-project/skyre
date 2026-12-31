// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles size, reallocates 24-byte entries, rehashes old entries, then frees old table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_1409b7dd0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
