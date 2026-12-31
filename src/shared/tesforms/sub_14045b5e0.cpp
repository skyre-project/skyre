// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (grow/rehash of fixed-inline hash map)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::StaticTable<hash_map::StringKey, uint64_t, 32> Map;

extern "C" void sub_14045b5e0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
