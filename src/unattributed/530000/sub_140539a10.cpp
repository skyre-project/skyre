// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, reallocates table via MemoryManager, rehashes old entries, frees old table; called fro)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint32_t> Map;

extern "C" void sub_140539a10(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
