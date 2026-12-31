// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, allocates new 24-byte entry array, reinserts old live entries, frees old array)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_14031afa0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
