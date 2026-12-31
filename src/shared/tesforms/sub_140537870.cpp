// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size min 8, reallocates table, reinserts entries with hash/free-slot chaining, frees old tab)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint32_t> Map;

extern "C" void sub_140537870(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
