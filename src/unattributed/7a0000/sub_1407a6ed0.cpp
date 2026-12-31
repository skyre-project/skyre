// name: BSTHashMap::Rehash  // src: GUESS (confidence: medium) (doubles capacity, reinitializes buckets, re-inserts old nodes via hash callee, free-slot scan)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::StaticTable<uint32_t, uint64_t, 64> Map;

extern "C" void sub_1407a6ed0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
