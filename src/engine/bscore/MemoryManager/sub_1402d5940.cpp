// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (grows to 2x, rehashes old entries, frees old storage)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint32_t> Map;

extern "C" void sub_1402d5940(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
