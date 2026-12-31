// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity from +4, reinserts entries by hash with chaining, frees old storage)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint32_t> Map;

extern "C" void sub_140ef5720(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
