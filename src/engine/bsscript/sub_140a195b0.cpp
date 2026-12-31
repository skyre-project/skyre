// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates bucket array, rehashes old entries into new table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint8_t> Map;

extern "C" void sub_140a195b0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
