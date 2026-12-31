// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, reallocates entries, rehashes old live entries with a free-slot scan)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_1409b1870(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
