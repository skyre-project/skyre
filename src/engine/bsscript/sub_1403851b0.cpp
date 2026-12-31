// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles size min 8, reallocates, rehashes live entries, frees old array; called from InsertIfAbsent)
// Makes the array of the set bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, hash_map::Nothing> Map;

extern "C" void sub_1403851b0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
