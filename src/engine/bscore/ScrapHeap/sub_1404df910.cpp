// name: BSTScrapHashMap::Resize  // src: GUESS (confidence: medium) (doubles capacity, allocates new bucket array via ScrapHeap, rehashes old nodes, frees old array)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<uint32_t, uint64_t> Map;

extern "C" void sub_1404df910(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
