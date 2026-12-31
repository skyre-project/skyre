// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity from 8 when empty, reinserts live chained entries, frees old array)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1411967a0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
