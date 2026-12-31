// name: BSTScatterTable::Rehash  // src: GUESS (confidence: medium) (grows table to 2x, re-inserts entries, frees old storage)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint32_t> Map;

extern "C" void sub_1403b6420(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
