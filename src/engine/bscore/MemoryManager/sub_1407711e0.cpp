// name: BSScatterTable::Resize  // src: GUESS (confidence: low) (doubles table, rehashes entries, free list at +0x10)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_1407711e0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
