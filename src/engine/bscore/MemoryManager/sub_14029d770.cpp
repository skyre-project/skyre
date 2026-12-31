// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, reallocates table via MemoryManager, rehashes old entries, frees old buffer)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_14029d770(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
