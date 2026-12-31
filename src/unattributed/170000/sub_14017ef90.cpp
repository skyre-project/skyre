// name: BSTHashMap::Grow  // src: GUESS (confidence: medium) (doubles bucket count, rehashes 16-byte entries)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::StaticTable<uint32_t, uint8_t, 256> Map;

extern "C" void sub_14017ef90(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
