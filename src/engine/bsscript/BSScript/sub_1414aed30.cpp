// name: HashMap::Resize  // src: GUESS (confidence: medium) (doubles bucket count min 8, reallocs via ScrapHeap, reinserts old nodes; called from Insert)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1414aed30(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
