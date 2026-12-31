// name: HashTable::Rehash  // src: GUESS (confidence: medium) (doubling grow with coalesced-chain reinsert)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint32_t> Map;

extern "C" void sub_140be6c10(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
