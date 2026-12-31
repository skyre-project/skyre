// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (Doubles capacity, rehashes live entries, frees old block; sibling clones sub_1401c8aa0 and sub_140fe)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_14044b180(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
