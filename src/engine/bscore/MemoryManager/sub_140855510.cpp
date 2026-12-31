// name: BSTHashMap<u32,u64>::grow  // src: GUESS (confidence: medium) (Clone of sub_14027ae00 named grow; doubles capacity, reallocates, reinserts entries, frees old block)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_140855510(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
