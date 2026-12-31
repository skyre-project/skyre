// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocates via MemoryManager, reinserts nodes using free-slot scan and chain )
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint16_t> Map;

extern "C" void sub_140403570(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
