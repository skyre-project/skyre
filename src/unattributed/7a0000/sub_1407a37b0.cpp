// name: HashTable::Rehash  // src: GUESS (confidence: medium) (grows bucket array at +0x318 and reinserts entries)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::StaticTable<hash_map::StringKey, uint64_t, 32> Map;

extern "C" void sub_1407a37b0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
