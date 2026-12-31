// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates table, re-inserts old entries, frees old table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1404b6580(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
