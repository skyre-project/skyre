// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size min 8, allocates new entry array, rehashes live entries, frees old table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_14062fa80(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
