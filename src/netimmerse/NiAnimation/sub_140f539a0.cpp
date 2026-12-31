// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, reallocates entries, rehashes old entries via CRC32 key hash with free-slot scan)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_140f539a0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
