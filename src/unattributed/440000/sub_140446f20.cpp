// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles entry array via allocator, reinserts live entries with chained collision relocation, frees o)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<uint64_t, uint8_t> Map;

extern "C" void sub_140446f20(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
