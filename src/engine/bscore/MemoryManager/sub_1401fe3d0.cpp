// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, allocates new 24-byte bucket array, rehashes old entries with free-slot scan)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_1401fe3d0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
