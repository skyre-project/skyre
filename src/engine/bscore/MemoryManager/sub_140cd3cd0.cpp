// name: BSTHashMap<u32,u64>::Grow  // src: GUESS (confidence: high) (clone of sub_14027ae00 grow; doubles capacity, reallocates entries, re-inserts old entries, frees ol)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_140cd3cd0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
