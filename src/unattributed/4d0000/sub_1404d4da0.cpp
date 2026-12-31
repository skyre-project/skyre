// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, allocates new entry array, rehashes old entries, frees old table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1404d4da0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
