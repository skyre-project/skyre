// name: GrowHashTable  // src: GUESS (confidence: medium) (2x capacity grow, rehash of 0x18-byte entries at +0x618)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::StaticTable<uint32_t, uint64_t, 64> Map;

extern "C" void sub_1404e09a0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
