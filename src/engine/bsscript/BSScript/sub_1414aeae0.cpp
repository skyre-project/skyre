// name: BSScriptHashTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count min 8, reallocates via ScrapHeap, reinserts old entries, frees old array; calle)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<hash_map::StringKey, uint32_t> Map;

extern "C" void sub_1414aeae0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
