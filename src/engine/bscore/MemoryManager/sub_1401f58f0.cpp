// name: ScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates, rehashes 24-byte entries)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_1401f58f0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
