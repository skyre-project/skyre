// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, allocates new array, reinserts old entries, frees old table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_1408615d0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
