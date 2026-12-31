// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles entry array, reallocates via allocator, rehashes live entries with chain collision handling)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<uint64_t, uint16_t> Map;

extern "C" void sub_1404037f0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
