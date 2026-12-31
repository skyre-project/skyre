// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates buckets, reinserts old entries with collision relocation, frees old ta)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1404eca90(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
