// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocates entries via MMAlloc, reinserts old entries with chained collision )
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_141564400(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
