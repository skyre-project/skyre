// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles bucket count, reallocates 0x18-byte entries, rehashes old chains into new table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1414e48f0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
