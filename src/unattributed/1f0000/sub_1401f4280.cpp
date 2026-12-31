// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (allocates a doubled bucket array, rehashes old entries via CRC32 hash, frees old table, called from )
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1401f4280(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
