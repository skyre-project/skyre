// name: BSScrapHashMap::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocs via ScrapHeap, reinserts chained entries, frees old buckets)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<uint32_t, uint32_t> Map;

extern "C" void sub_1414dcc60(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
