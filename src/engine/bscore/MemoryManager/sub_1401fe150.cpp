// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (allocates table at double size, rehashes old entries, frees old table; folder is misfiled)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_1401fe150(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
