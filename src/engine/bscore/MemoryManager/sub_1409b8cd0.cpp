// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, allocates new entry array, rehashes old entries, frees old array via MemoryManager)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_1409b8cd0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
