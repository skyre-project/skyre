// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates entry array via MemoryManager, rehashes old entries with free-slot sca)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_14050f4f0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
