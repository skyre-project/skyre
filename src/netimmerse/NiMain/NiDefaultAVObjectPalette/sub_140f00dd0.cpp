// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (doubles size, reallocates buckets, rehashes entries, frees old array; caller is InsertOrAssign)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_140f00dd0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
