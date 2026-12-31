// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (doubles capacity min 8, allocates new table, rehashes old entries, frees old table)
// Makes the array of the set bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, hash_map::Nothing> Map;

extern "C" void sub_14082c2b0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
