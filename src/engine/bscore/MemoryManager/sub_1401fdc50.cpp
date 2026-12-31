// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries, rehashes old chains; called from BSTHashMap::InsertOrUpdate)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_1401fdc50(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
