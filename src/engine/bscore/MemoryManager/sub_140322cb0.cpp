// name: BSTHashMap<u32,u64>::grow  // src: GUESS (confidence: high) (known callee name sub_14027ae00, grow logic in file comment)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_140322cb0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
