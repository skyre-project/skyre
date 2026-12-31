// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates entries, reinserts old nodes via hash; scatter-table layout)
// Makes the array of the set bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, hash_map::Nothing> Map;

extern "C" void sub_1406413d0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
