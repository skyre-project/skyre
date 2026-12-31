// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reinserts live entries with coalesced-chain handling, frees old array; called from)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<hash_map::StringKey, uint8_t> Map;

extern "C" void sub_140bdb700(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
