// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocates array, rehashes 24-byte chained nodes; called from Insert)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::StaticTable<hash_map::StringKey, uint64_t, 8> Map;

extern "C" void sub_140bda6a0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
