// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity 8 when empty, reinserts old nodes via Brent-style chaining and free-cursor scan)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::StaticTable<uint32_t, uint64_t, 8> Map;

extern "C" void sub_14073de90(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
