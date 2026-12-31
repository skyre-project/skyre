// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates entry block via MemoryManager, rehashes old entries, frees old block; )
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1403a3f30(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
