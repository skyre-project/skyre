// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocates array, rehashes old entries, frees old table; called from InsertOr)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_14020c3d0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
