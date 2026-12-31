// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size min 8, allocates new entry array, rehashes old entries with free-slot scan, frees old t)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1409f5c80(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
