// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates entries, reinserts old entries via hash, frees old storage)
// Makes the array of the set bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, hash_map::Nothing> Map;

extern "C" void sub_1402dccc0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
