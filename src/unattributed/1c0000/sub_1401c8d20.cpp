// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates via MemoryManager, rehashes entries, frees old block; sole calle)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1401c8d20(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
