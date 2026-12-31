// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity with min 8, rehashes live entries via coalesced chains, frees old array; filed unde)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint32_t> Map;

extern "C" void sub_140294580(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
