// name: ScatterTable::Grow  // src: GUESS (confidence: low) (doubles capacity, rehashes entries)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint32_t> Map;

extern "C" void sub_140297b80(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
