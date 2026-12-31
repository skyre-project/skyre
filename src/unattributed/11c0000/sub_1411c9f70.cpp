// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket table, reinserts live entries with backward free-slot scan, frees old table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1411c9f70(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
