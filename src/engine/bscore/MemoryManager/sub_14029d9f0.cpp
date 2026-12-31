// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, rehashes live entries with coalesced chains, frees old array via MemoryManager::De)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_14029d9f0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
