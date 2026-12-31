// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles size, reallocates 16-byte entries, rehashes old entries, frees old buffer)
// Makes the array of the set bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, hash_map::Nothing> Map;

extern "C" void sub_14014fd90(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
