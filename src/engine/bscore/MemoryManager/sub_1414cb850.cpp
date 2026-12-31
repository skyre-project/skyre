// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates node block, rehashes live entries, frees old block)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_1414cb850(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
