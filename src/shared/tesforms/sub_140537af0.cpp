// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, reallocates 16-byte entries, rehashes old live entries into new table)
// Makes the array of the set bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, hash_map::Nothing> Map;

extern "C" void sub_140537af0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
