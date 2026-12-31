// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count min 8, reallocates via ScrapHeap, reinserts nodes using a backward free-slot sc)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1414aef80(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
