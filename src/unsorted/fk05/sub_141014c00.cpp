// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles size, allocates new table, rehashes entries, frees old table via MemoryManager)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_141014c00(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
