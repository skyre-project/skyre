// name: BSScrapHashMap::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocates via ScrapHeap Allocate/Deallocate, rehashes 0x18-byte nodes)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<uint32_t, uint64_t> Map;

extern "C" void sub_140294ce0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
