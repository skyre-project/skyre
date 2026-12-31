// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, reallocates entry array, rehashes old entries via key hash, frees old table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1414cc4e0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
