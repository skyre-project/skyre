// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size min 8, allocates 24-byte entries via MemoryManager, rehashes old entries with collision)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint32_t> Map;

extern "C" void sub_140564e40(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
