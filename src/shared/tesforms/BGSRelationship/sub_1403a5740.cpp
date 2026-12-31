// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (doubles capacity, reinserts live entries via CRC hash, frees old block; byte-identical to named sub_)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1403a5740(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
