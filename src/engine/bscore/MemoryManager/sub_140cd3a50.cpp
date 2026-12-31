// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, rehashes entries, frees old storage)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_140cd3a50(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
