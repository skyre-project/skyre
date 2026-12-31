// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries via MemoryManager, rehashes old live entries into new buckets)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint32_t> Map;

extern "C" void sub_1411f2260(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
