// name: BSScrapHashTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocs via ScrapHeap::Allocate, reinserts entries, frees old buckets via Dea)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<uint32_t, uint8_t> Map;

extern "C" void sub_1402062a0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
