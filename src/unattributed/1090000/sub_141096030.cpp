// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, repoints to inline buffer, clears chains, reinserts old entries with collision rel)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::StaticTable<uint64_t, uint64_t, 128> Map;

extern "C" void sub_141096030(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
