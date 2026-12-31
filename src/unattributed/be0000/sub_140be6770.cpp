// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reinserts live entries via chain links, frees old array; called from InsertOrUpdat)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<hash_map::StringKey, uint32_t> Map;

extern "C" void sub_140be6770(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
