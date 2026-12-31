// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, rehashes live entries, frees old block)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_140fe0630(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
