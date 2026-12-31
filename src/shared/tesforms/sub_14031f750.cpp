// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, allocates new entry array, rehashes old entries via hash calls, frees old array)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_14031f750(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
