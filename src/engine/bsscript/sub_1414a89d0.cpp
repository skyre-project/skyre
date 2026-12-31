// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reinserts live entries with coalesced-chain collision handling, frees old ar)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1414a89d0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
