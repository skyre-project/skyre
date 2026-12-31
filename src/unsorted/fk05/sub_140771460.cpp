// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries, rehashes live nodes with free-slot relocation, frees old bloc)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_140771460(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
