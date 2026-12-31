// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates 0x18-byte entries, rehashes old entries via hash call, frees old buffe)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_1401e7d30(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
