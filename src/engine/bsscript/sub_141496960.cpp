// name: BSScript::HashMap<u64,u32>::Resize  // src: GUESS (confidence: medium) (doubles bucket capacity, allocates new array via ScrapHeap, rehashes entries, frees old buckets; cal)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<hash_map::StringKey, uint32_t> Map;

extern "C" void sub_141496960(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
