// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocates table, rehashes entries with a free-slot scheme; the caller is an )
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint32_t> Map;

extern "C" void sub_1409bb620(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
