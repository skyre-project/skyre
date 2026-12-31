// name: NavMeshInfoMap::grow  // src: GUESS (confidence: medium) (same template as sub_14027ae00)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_1404c7bb0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
