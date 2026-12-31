// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates, rehashes old entries via hash, frees old storage)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1403ccf60(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
