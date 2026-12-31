// name: HashTable::Rehash  // src: GUESS (confidence: medium) (doubles bucket count, re-inserts nodes)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::StaticTable<uint32_t, uint64_t, 64> Map;

extern "C" void sub_140792f10(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
