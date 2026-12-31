// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, rehashes live entries into new block, frees old block via MemoryManager)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_140d6f7c0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
