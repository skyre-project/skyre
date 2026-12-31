// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (Doubles capacity, reallocates node array, rehashes entries, frees old array; called from Insert)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_140875030(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
