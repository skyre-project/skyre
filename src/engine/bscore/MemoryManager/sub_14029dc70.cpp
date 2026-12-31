// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates nodes, rehashes live entries, frees old table; a scatter-table grow, c)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint32_t> Map;

extern "C" void sub_14029dc70(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
