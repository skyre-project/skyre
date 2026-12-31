// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count min 0x40, reallocates, rehashes entries via hash, free-list and chain relinking)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::StaticTable<uint32_t, uint64_t, 64> Map;

extern "C" void sub_1404e20a0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
