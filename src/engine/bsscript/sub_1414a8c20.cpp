// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reinserts entries with coalesced chains, frees old array via ScrapHeap::Deal)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1414a8c20(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
