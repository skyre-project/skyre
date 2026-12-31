// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity with min 8, reinserts live entries via coalesced chains, frees old array)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<uint64_t, uint64_t> Map;

extern "C" void sub_140be69c0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
