// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles the entry array, reinserts live entries with chain collision handling, called from InsertOrA)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_140fdb2c0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
