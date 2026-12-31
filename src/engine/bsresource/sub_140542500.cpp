// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, allocates new table, reinserts entries, frees old table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_140542500(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
