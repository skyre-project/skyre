// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates buckets, reinserts old entries with spare-slot chaining)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_1404d4b20(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
