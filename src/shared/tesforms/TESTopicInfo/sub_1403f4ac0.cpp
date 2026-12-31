// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, reallocates entries, rehashes old chains via free-slot scan, frees old buffer)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1403f4ac0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
