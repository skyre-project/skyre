// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, allocates new 24-byte entries, rehashes old entries, frees old buffer)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_14053db20(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
