// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, allocates new node array, rehashes old nodes, frees old table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint32_t> Map;

extern "C" void sub_14082c030(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
