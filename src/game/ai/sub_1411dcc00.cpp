// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reinserts 0x18-byte chained entries via free-slot scan, matching a scatter-tab)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::StaticTable<uint32_t, uint64_t, 64> Map;

extern "C" void sub_1411dcc00(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
