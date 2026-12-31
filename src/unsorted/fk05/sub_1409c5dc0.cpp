// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates 24-byte entries, rehashes old entries, frees old block; called f)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1409c5dc0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
