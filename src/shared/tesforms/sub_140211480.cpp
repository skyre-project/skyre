// name: BSTHashMap::Grow  // src: GUESS (confidence: medium) (grow and rehash of the filename -> file-index map)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint32_t> Map;

extern "C" void sub_140211480(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
