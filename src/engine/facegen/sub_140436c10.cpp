// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates table, reinserts occupied entries, frees old table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_140436c10(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
