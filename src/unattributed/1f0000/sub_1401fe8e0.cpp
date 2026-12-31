// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size default 8, reallocates table, reinserts old entries, frees old table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1401fe8e0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
