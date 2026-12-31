// name: HashTable::Rehash  // src: GUESS (confidence: medium) (allocates new bucket array from heap, doubles count, reinserts old nodes, frees old buckets; caller )
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<uint32_t, uint64_t> Map;

extern "C" void sub_1401c8850(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
