// name: BSTScatterTable<u64,u64>::Resize  // src: GUESS (confidence: high) (doubles bucket count, allocates new array, rehashes old entries, frees old table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1407b6930(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
