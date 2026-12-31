// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates entries, reinserts used entries with collision chaining, frees o)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_1401d0fc0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
