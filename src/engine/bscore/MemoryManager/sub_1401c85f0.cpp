// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries, rehashes live entries via key hash, frees old buffer)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint8_t> Map;

extern "C" void sub_1401c85f0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
