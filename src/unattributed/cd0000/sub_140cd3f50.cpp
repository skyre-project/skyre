// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles size, allocates new table, rehashes entries, frees old table via MemoryManager)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_140cd3f50(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
