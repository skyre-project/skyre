// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates buckets via memory manager, reinserts live nodes, frees old array)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_140811300(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
