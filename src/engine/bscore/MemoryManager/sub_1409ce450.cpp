// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, reallocates 24-byte entries, rehashes live entries with chained scatter collision hand)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_1409ce450(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
