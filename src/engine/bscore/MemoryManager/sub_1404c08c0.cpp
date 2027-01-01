// name: BSTScatterTable<uint16_t, uint64_t>::Grow  // src: GUESS (confidence: medium) (doubles size, rehashes old entries)
// Makes the array of the map twice as big and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint16_t, uint64_t> Map;

extern "C" void sub_1404c08c0(Map* map /* src: GUESS (high) */) {
    map->MakeBigger();
}
