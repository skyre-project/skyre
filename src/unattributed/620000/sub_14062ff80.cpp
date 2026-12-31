// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (byte-identical clone of named sub_140fe0630; doubles capacity, reinserts entries, frees old block)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_14062ff80(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
