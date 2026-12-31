// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (doubles table size, reallocates entries via MemoryManager, then rehashes old entries into the new ta)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_140545d00(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
