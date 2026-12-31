// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles size, reallocates entries, reinserts old entries with collision handling via free-slot scan)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_140771bf0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
