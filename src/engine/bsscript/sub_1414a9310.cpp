// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity with min 8, reallocs via ScrapHeap, rehashes live entries into new array, frees old)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1414a9310(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
