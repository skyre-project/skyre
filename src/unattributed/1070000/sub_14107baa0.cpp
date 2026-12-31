// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity from 8, reallocates via MemoryManager, rehashes old entries, frees old table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint16_t> Map;

extern "C" void sub_14107baa0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
