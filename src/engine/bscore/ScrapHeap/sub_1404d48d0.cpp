// name: BSScrapHashMap::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates bucket array via ScrapHeap, rehashes nodes into new buckets)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<uint32_t, uint64_t> Map;

extern "C" void sub_1404d48d0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
