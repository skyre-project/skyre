// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, rehashes 0x18-byte chained entries with next ptr at +0x10, uses free-slot list)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::StaticTable<uint32_t, uint64_t, 64> Map;

extern "C" void sub_1404e2d70(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
