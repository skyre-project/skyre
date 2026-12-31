// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates via MemoryManager, rehashes entries with collision chains, frees old b)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1403a3030(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
