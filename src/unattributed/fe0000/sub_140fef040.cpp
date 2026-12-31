// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (doubles capacity, allocates 24-byte entries, reinserts old nodes, frees old array; caller is InsertO)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint8_t> Map;

extern "C" void sub_140fef040(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
