// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries, reinserts old entries via hash, frees old array)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_140924bc0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
