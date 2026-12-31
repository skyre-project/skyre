// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries, rehashes old live entries into new buckets with collision rel)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1409c5b40(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
