// name: BSScript hash table grow-and-rehash  // src: GUESS (confidence: medium) (doubles buckets, relinks 24-byte nodes)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1414e4190(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
