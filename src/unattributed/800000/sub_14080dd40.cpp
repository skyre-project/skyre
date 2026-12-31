// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity from 256 minimum, reinserts entries with collision relocation via hash)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::StaticTable<uint32_t, uint64_t, 256> Map;

extern "C" void sub_14080dd40(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
