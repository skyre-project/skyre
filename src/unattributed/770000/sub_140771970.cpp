// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (allocates a doubled entry array, rehashes old entries via CRC hash, frees old table; called from ins)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_140771970(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
