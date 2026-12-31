// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates buckets, reinserts old entries with collision relocation, frees )
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1409b1d70(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
