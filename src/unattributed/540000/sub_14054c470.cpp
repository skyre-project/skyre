// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles bucket count, reallocates array, reinserts old entries via rehash and free-slot scan)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_14054c470(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
