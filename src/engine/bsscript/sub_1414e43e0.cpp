// name: BSTScrapHashTable::Resize  // src: GUESS (confidence: medium) (grows capacity by doubling, reallocs via ScrapHeap, reinserts old entries with free-list chaining)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1414e43e0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
