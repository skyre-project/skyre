// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (double-capacity rehash into inline buffer)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::StaticTable<hash_map::StringKey, uint64_t, 256> Map;

extern "C" void sub_14045b3c0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
