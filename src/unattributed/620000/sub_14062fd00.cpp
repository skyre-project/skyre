// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity from 8 minimum, reallocates buckets, rehashes old entries via scatter/free-slot log)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_14062fd00(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
