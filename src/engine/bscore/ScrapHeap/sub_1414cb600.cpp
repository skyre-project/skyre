// name: HashTable::Resize  // src: GUESS (confidence: medium) (resize and rehash of 0x18-byte-node table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<uint32_t, uint64_t> Map;

extern "C" void sub_1414cb600(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
