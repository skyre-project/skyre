// name: BSTScatterTable::Rehash  // src: GUESS (confidence: medium) (grow-to-2x rehash, re-insert entries)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_140314d70(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
