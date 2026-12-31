// name: BSTHashMap<u32,u64>::grow  // src: GUESS (confidence: high) (cloned from sub_14027ae00, which the known-names list gives as BSTHashMap<u32,u64>::grow)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_14027b080(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
