// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (grow/rehash comment in file header)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::StaticTable<hash_map::StringKey, uint64_t, 16> Map;

extern "C" void sub_14045b1a0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
