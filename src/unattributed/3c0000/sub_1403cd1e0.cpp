// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries via MemoryManager, rehashes occupied slots, frees old block; c)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1403cd1e0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
