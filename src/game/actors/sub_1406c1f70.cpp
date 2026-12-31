// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates inline entries, rehashes old entries with collision relocation)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::StaticTable<uint32_t, uint64_t, 16> Map;

extern "C" void sub_1406c1f70(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
