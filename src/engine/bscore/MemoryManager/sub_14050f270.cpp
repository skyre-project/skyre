// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size min 8, reallocates entries, reinserts old entries with free-slot collision handling, fr)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_14050f270(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
