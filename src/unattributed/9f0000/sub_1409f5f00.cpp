// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (allocates a doubled bucket array, resets free slots, then re-inserts old entries via hash and frees )
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1409f5f00(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
