// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles table size, reallocates via MemoryManager, rehashes old entries with a free-slot scan)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1407c84b0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
